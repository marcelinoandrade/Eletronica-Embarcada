#include "bsp.h"

esp_err_t bsp_iniciar(void)
{
    /* A dupla configura o ADC1 em 12 dB no GPIO0, o LEDC no GPIO3 e a saída no GPIO7.
     * Circuito: Figura 6.3. Calibração curve fitting, ou a reta 2500/4095 se ela faltar.
     * O periférico ainda não é configurado. */
    return ESP_OK;
}

bsp_cal_t bsp_calibracao(void)
{
    /* Valor provisório. A dupla passa a informar se a curva de fábrica subiu. */
    return BSP_CAL_RECURSO;
}

esp_err_t bsp_ler_mv(int *mv)
{
    /* A leitura do ADC fica na tarefa. A Seção 6.1 não a coloca na interrupção. */
    if (mv != NULL) {
        *mv = 0;
    }
    return ESP_ERR_INVALID_STATE;
}

void bsp_pwm(int duty)
{
    (void)duty;
}

void bsp_escrever(int gpio, int nivel)
{
    (void)gpio;
    (void)nivel;
}
