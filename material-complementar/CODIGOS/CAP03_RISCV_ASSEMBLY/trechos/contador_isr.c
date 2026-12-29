/**
 * volatile obriga o compilador a reler a variável a cada acesso.
 * Não torna atômica a sequência "ler e zerar". O ESP32-C3 é RV32IMC,
 * sem a extensão A, e não tem uma instrução de troca atômica: a
 * sequência precisa de seção crítica. Os trechos com defeito estão
 * desativados e servem só para leitura.
 */
#include <stdint.h>
#include "freertos/FreeRTOS.h"

static volatile uint32_t eventos;
static portMUX_TYPE trava_eventos = portMUX_INITIALIZER_UNLOCKED;

void IRAM_ATTR isr_contagem(void)
{
    portENTER_CRITICAL_ISR(&trava_eventos);
    eventos++;
    portEXIT_CRITICAL_ISR(&trava_eventos);
}

uint32_t consumir_eventos(void)
{
    portENTER_CRITICAL(&trava_eventos);
    uint32_t n = eventos;
    eventos = 0;
    portEXIT_CRITICAL(&trava_eventos);
    return n;
}

#if 0
/* Defeito 1: uma interrupção entre a leitura e o zeramento soma 1 a
   eventos, e a escrita do zero apaga esse evento. volatile não impede. */
uint32_t consumir_eventos_com_perda(void)
{
    uint32_t n = eventos;
    eventos = 0;
    return n;
}

/* Defeito 2: sem volatile, o otimizador pode ler a variável uma vez e
   transformar a espera em laço infinito. */
static uint32_t eventos_sem_volatile;
void esperar_evento(void)
{
    while (eventos_sem_volatile == 0) {
    }
}
#endif
