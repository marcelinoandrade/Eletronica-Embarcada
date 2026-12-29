#pragma once

#include <stdbool.h>
#include <stdint.h>

void bsp_iniciar(void);
bool bsp_botao(void);
void bsp_led(bool ligado);
int64_t bsp_tempo_ms(void);
void bsp_interrupcao(void (*isr)(void *));
