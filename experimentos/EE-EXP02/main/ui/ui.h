#pragma once
#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/* LEDs e amostragem. Não calcula a umidade e não decide a irrigação. */

typedef enum {
    UI_CAL_CURVA = 0,
    UI_CAL_RECURSO = 1,
} ui_cal_t;

esp_err_t ui_iniciar(void);
ui_cal_t ui_calibracao(void);
/* Espera o alarme de 10 ms. A ISR só libera o semáforo. */
bool ui_aguardar_amostra(uint32_t espera_ms);
esp_err_t ui_ler_mv(int *mv);
void ui_umidade(int duty);
void ui_irrigacao(bool ligada);
uint32_t ui_sobrepostos(void);
