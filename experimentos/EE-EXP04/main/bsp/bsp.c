#include "bsp.h"

esp_err_t bsp_iniciar(void)
{
    /* A dupla configura I2C0 a 100 kHz em GPIO4 (SDA) e GPIO5 (SCL),
     * o ADC1 em 12 dB no GPIO0 e o LED interno no GPIO8.
     * Circuito: Figura 8.6. Espera máxima de cada transferência: 5 ms.
     * Calibração curve fitting, ou a reta 2500/4095 se ela faltar.
     * Os periféricos ainda não são configurados. */
    return ESP_OK;
}

bsp_cal_t bsp_calibracao(void)
{
    /* Valor provisório. A dupla passa a informar se a curva de fábrica subiu. */
    return BSP_CAL_RECURSO;
}

esp_err_t bsp_ler_mv(int *mv)
{
    if (mv != NULL) {
        *mv = 0;
    }
    return ESP_ERR_INVALID_STATE;
}

esp_err_t bsp_pcf_escrever(uint8_t valor)
{
    /* Ler e escrever o byte de portas. Sem índice de registrador. */
    (void)valor;
    return ESP_ERR_INVALID_STATE;
}

esp_err_t bsp_pcf_ler(uint8_t *valor)
{
    if (valor != NULL) {
        *valor = 0xFF;
    }
    return ESP_ERR_INVALID_STATE;
}

void bsp_escrever(int gpio, int nivel)
{
    (void)gpio;
    (void)nivel;
}
