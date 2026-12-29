#pragma once

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    const char *modelo;
    const char *idf;
    unsigned revisao;
    unsigned nucleos;
    uint32_t flash_bytes;
    bool flash_ok;
} bsp_info_t;

void bsp_iniciar(void);
bsp_info_t bsp_info(void);
void bsp_led(bool ligado);
