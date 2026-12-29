/* 1. Bibliotecas do ESP-IDF e do FreeRTOS. */
#include <stdio.h>
#include <inttypes.h>
#include "app.h"
#include "bsp/bsp.h"
#include "ui/ui.h"
#include "esp_err.h"
#include "esp_log.h"

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/queue.h"
#include "freertos/semphr.h"

#define ETAPA 2  /* 2: periodica, 3: ISR, 4: semaforo */
#if ETAPA < 2 || ETAPA > 4
#error Escolha ETAPA 2, 3 ou 4
#endif

/* 2. Recursos de comunicacao e sincronizacao. */
typedef struct {
    int pressionado;
    unsigned total;
} resumo_t;

static QueueHandle_t fila;
#if ETAPA == 4
static SemaphoreHandle_t aviso;
#endif

/* 3. Leitura comum e envio fora da ISR.
 * Na ETAPA 3 esta função também é chamada pela ISR: só lê o pino,
 * atualiza o LED e variáveis estáticas. Sem printf e sem bloqueio. */
static resumo_t ler_botao(void)
{
    static int anterior = -1;
    static unsigned total = 0;
    int atual = ui_botao();
    if (anterior == 0 && atual == 1) {
        ++total;
    }
    anterior = atual;
    ui_led(atual);
    resumo_t resumo = {atual, total};
    return resumo;
}

static void atualizar_botao(void)
{
    resumo_t resumo = ler_botao();
    xQueueOverwrite(fila, &resumo);
}

/* 4. A ISR processa o botao ou avisa Leitura. */
#if ETAPA == 3
static void isr_botao(void *arg)
{
    (void)arg;
    BaseType_t acordou = pdFALSE;
    resumo_t resumo = ler_botao();
    xQueueOverwriteFromISR(fila, &resumo, &acordou);
    if (acordou == pdTRUE) {
        portYIELD_FROM_ISR();
    }
}
#elif ETAPA == 4
static void isr_botao(void *arg)
{
    (void)arg;
    BaseType_t acordou = pdFALSE;
    xSemaphoreGiveFromISR(aviso, &acordou);
    if (acordou == pdTRUE) {
        portYIELD_FROM_ISR();
    }
}
#endif

/* 5. A etapa 3 dispensa a tarefa Leitura. */
#if ETAPA == 2
static void tarefa_leitura(void *arg)
{
    (void)arg;
    TickType_t base = xTaskGetTickCount();
    for (;;) {
        atualizar_botao();
        vTaskDelayUntil(&base, pdMS_TO_TICKS(20));
    }
}
#elif ETAPA == 4
static void tarefa_leitura(void *arg)
{
    (void)arg;
    for (;;) {
        if (xSemaphoreTake(aviso, portMAX_DELAY) == pdTRUE) {
            atualizar_botao();
        }
    }
}
#endif

/* 6. Publica o instante, o estado do botao e o total. */
static void publicar_resumo(void)
{
    resumo_t r;
    if (xQueuePeek(fila, &r, 0) == pdTRUE) {
        ui_publicar(r.pressionado, r.total);
    }
}

/* 7. A primeira publicacao ocorre apos um segundo. */
static void tarefa_publicacao(void *arg)
{
    (void)arg;
    TickType_t base = xTaskGetTickCount();
    for (;;) {
        vTaskDelayUntil(&base, pdMS_TO_TICKS(1000));
        publicar_resumo();
    }
}

/* 9. O ESP-IDF ja iniciou o escalonador. */
void app_iniciar(void)
{
    fila = xQueueCreate(1, sizeof(resumo_t));
    if (fila == NULL) {
        ESP_LOGE("APP", "Falha ao criar fila");
        return;
    }

#if ETAPA == 3
    atualizar_botao();  /* Estado antes das interrupcoes */
#elif ETAPA == 4
    aviso = xSemaphoreCreateBinary();
    if (aviso == NULL) {
        ESP_LOGE("APP", "Falha ao criar semaforo");
        return;
    }
#endif
#if ETAPA == 3 || ETAPA == 4
    bsp_interrupcao(isr_botao);
#endif
#if ETAPA == 4
    xSemaphoreGive(aviso);  /* leitura inicial */
#endif

    ui_cabecalho();
#if ETAPA != 3
    /* Cria a tarefa de leitura com prioridade 2. */
    if (xTaskCreate(tarefa_leitura, "Leitura",
                    2048, NULL, 2, NULL) != pdPASS) {
        ESP_LOGE("APP", "Falha ao criar Leitura");
        return;
    }
#endif

    /* Cria a tarefa de publicacao com prioridade 1. */
    if (xTaskCreate(tarefa_publicacao, "Publicacao",
                    3072, NULL, 1, NULL) != pdPASS) {
        ESP_LOGE("APP", "Falha ao criar Publicacao");
        return;
    }
}
