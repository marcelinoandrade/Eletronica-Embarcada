#pragma once
#include "esp_err.h"
#include "bsp_pins.h"

/* ADC1, LEDC e GPIO. Sem média, sem umidade e sem histerese. */

typedef enum {
    BSP_CAL_CURVA = 0,
    BSP_CAL_RECURSO = 1,
} bsp_cal_t;

esp_err_t bsp_iniciar(void);
bsp_cal_t bsp_calibracao(void);
esp_err_t bsp_ler_mv(int *mv);
/* duty de 0 a 8191: LEDC em 13 bits e 1 kHz. Seção 6.1. */
void bsp_pwm(int duty);
void bsp_escrever(int gpio, int nivel);
