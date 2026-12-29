/**
 * Acesso aos registradores de saída do GPIO do alvo em compilação.
 * Com o alvo esp32c3, soc/gpio_reg.h publica os endereços do ESP32-C3,
 * que não são os do ESP32 Xtensa. O pino já deve estar em modo saída.
 * GPIO10 é um pino do cabeçalho da Super Mini e não é pino de strap.
 */
#include "soc/soc.h"
#include "soc/gpio_reg.h"

void gpio10_alto(void)
{
    REG_WRITE(GPIO_OUT_W1TS_REG, (1U << 10));
}

void gpio10_baixo(void)
{
    REG_WRITE(GPIO_OUT_W1TC_REG, (1U << 10));
}
