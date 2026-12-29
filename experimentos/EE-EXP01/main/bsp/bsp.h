#pragma once
#include "esp_err.h"
#include "bsp_pins.h"

/* Pinagem, periféricos e drivers. Sem regra funcional. */
esp_err_t bsp_iniciar(void);
void bsp_escrever(int gpio, int nivel);
int bsp_ler(int gpio);
