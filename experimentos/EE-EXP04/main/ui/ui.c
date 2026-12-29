#include "ui.h"
#include "bsp.h"

esp_err_t ui_iniciar(void)
{
    /* A dupla deixa o LED interno apagado. A primeira transferência fica para app.c,
     * depois de INIT. Chaves e LEDs do painel são ativos em nível baixo. */
    return ESP_OK;
}

ui_cal_t ui_calibracao(void)
{
    return UI_CAL_RECURSO;
}

esp_err_t ui_ler_mv(int *mv)
{
    (void)mv;
    return ESP_ERR_INVALID_STATE;
}

esp_err_t ui_ler_chaves(uint8_t *c)
{
    /* A dupla aplica C = (~R) & 0x03. Enquanto isso, informa falha de leitura. */
    if (c != NULL) {
        *c = 0;
    }
    return ESP_ERR_INVALID_STATE;
}

esp_err_t ui_escrever_s(uint8_t s)
{
    /* A dupla aplica W = 0x8F | (((~S) & 0x07) << 4). */
    (void)s;
    return ESP_ERR_INVALID_STATE;
}

void ui_falha(bool acesa)
{
    /* Na Super Mini de referência o LED do GPIO8 acende em nível baixo. */
    (void)acesa;
}
