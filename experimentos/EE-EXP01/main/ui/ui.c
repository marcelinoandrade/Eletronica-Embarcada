#include "ui.h"

esp_err_t ui_iniciar(void)
{
    /* A dupla implementa a ISR curta, a fila e o carimbo monotônico.
     * A Seção 5.1 fixa o que a rotina de interrupção pode fazer. */
    return ESP_OK;
}

void ui_estimulo(bool ligado)
{
    (void)ligado;
}

void ui_resultado(bool ligado)
{
    (void)ligado;
}

bool ui_reacao_pressionado(void)
{
    /* A dupla lê o botão. Enquanto isso, a função informa que ele não está pressionado. */
    return false;
}

bool ui_receber(ui_evento_t *ev, uint32_t espera_ms)
{
    (void)ev;
    (void)espera_ms;
    return false;
}

uint32_t ui_descartes(void)
{
    return 0;
}
