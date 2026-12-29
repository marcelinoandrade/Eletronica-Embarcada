#include <inttypes.h>

#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

extern uint32_t soma_u32(uint32_t a, uint32_t b);
extern uint32_t soma_pilha(uint32_t a, uint32_t b);
extern uint32_t quadrado_u32(uint32_t x);
extern uint32_t ler_ciclo(void);

static const char *TAG = "asm";

void app_main(void)
{
    uint32_t soma = soma_u32(20, 22);
    uint32_t pilha = soma_pilha(20, 22);
    uint32_t quadrado = quadrado_u32(12);
    uint32_t antes = ler_ciclo();
    uint32_t depois = ler_ciclo();

    ESP_LOGI(TAG, "soma_u32(20, 22)=%" PRIu32 " esperado=42", soma);
    ESP_LOGI(TAG, "soma_pilha(20, 22)=%" PRIu32 " esperado=42", pilha);
    ESP_LOGI(TAG, "quadrado_u32(12)=%" PRIu32 " esperado=144", quadrado);
    ESP_LOGI(TAG, "cycle depois-antes=%" PRIu32, depois - antes);

    while (1) {
        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}
