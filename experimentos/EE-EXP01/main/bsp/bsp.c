#include "bsp.h"

esp_err_t bsp_iniciar(void)
{
    /* A dupla configura entradas e saídas. Pinos em bsp_pins.h.
     * Circuito e níveis: Figura 5.3 e Seção 5.1. O GPIO ainda não é configurado. */
    return ESP_OK;
}

void bsp_escrever(int gpio, int nivel)
{
    (void)gpio;
    (void)nivel;
}

int bsp_ler(int gpio)
{
    /* Valor provisório. A dupla passa a devolver o nível do pino. */
    (void)gpio;
    return 1;
}
