#include "ui.h"

esp_err_t ui_iniciar(void)
{
    /* A dupla arma o GPTimer em 1 MHz com alarme de 10 000 contagens.
     * A ISR só libera um semáforo. Sem leitura de ADC e sem atraso bloqueante. */
    return ESP_OK;
}

ui_cal_t ui_calibracao(void)
{
    return UI_CAL_RECURSO;
}

bool ui_aguardar_amostra(uint32_t espera_ms)
{
    /* A dupla espera o alarme. Enquanto isso, a função informa que ele não chegou. */
    (void)espera_ms;
    return false;
}

esp_err_t ui_ler_mv(int *mv)
{
    (void)mv;
    return ESP_ERR_INVALID_STATE;
}

void ui_umidade(int duty)
{
    (void)duty;
}

void ui_irrigacao(bool ligada)
{
    (void)ligada;
}

uint32_t ui_sobrepostos(void)
{
    return 0;
}
