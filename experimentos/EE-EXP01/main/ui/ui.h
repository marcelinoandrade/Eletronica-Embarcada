#pragma once
#include <stdbool.h>
#include <stdint.h>
#include "esp_err.h"

/* Botões, LEDs e interface local. Não decide a aplicação. */

typedef enum {
    UI_BOTAO_REACAO = 0,
    UI_BOTAO_INICIAR = 1,
} ui_botao_t;

typedef struct {
    ui_botao_t botao;
    int64_t t_isr_us;
} ui_evento_t;

esp_err_t ui_iniciar(void);
void ui_estimulo(bool ligado);
void ui_resultado(bool ligado);
bool ui_reacao_pressionado(void);
bool ui_receber(ui_evento_t *ev, uint32_t espera_ms);
uint32_t ui_descartes(void);
