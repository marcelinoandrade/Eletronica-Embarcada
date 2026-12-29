#include "ui.h"
#include "bsp/bsp.h"
#include <stdio.h>
#include <inttypes.h>

bool ui_botao(void)
{
    return bsp_botao();
}

void ui_led(bool ligado)
{
    bsp_led(ligado);
}

void ui_cabecalho(void)
{
    puts("TEMPO_MS;BOTAO;TOTAL");
}

void ui_publicar(int estado, unsigned total)
{
    printf("%" PRId64 ";%d;%u\n", bsp_tempo_ms(), estado, total);
}
