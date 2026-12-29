#pragma once
#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/* Chaves, indicadores e LED de falha. Não decide o intertravamento. */

typedef enum {
    UI_CAL_CURVA = 0,
    UI_CAL_RECURSO = 1,
} ui_cal_t;

esp_err_t ui_iniciar(void);
ui_cal_t ui_calibracao(void);
esp_err_t ui_ler_mv(int *mv);
/* Lê o expansor e devolve C, com 1 = chave fechada. Falha de I2C não vira C = 0. */
esp_err_t ui_ler_chaves(uint8_t *c);
/* Escreve W a partir de S. Recalcular a cada ciclo. */
esp_err_t ui_escrever_s(uint8_t s);
void ui_falha(bool acesa);
