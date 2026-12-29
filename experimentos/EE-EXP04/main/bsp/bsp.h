#pragma once
#include <stdint.h>
#include "esp_err.h"
#include "bsp_pins.h"

/* Pinagem, ADC1 e barramento I2C. Sem máscara, sem estado e sem log. */

typedef enum {
    BSP_CAL_CURVA = 0,
    BSP_CAL_RECURSO = 1,
} bsp_cal_t;

esp_err_t bsp_iniciar(void);
bsp_cal_t bsp_calibracao(void);
esp_err_t bsp_ler_mv(int *mv);
esp_err_t bsp_pcf_escrever(uint8_t valor);
esp_err_t bsp_pcf_ler(uint8_t *valor);
void bsp_escrever(int gpio, int nivel);
