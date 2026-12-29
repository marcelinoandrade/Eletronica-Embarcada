/* ESP32-C3 Super Mini. GPIO2 e GPIO9 são de strap: deixar livres.
 * GPIO8 aciona só o LED já existente na placa, sem circuito externo.
 * GPIO12–GPIO17 são da flash. GPIO18 e GPIO19 são o USB.
 * Nível 3,3 V. Estes GPIO não toleram 5 V. Não usar o pino 5V da placa. */
#pragma once

#define BSP_GPIO_ADC         0
#define BSP_GPIO_SDA         4
#define BSP_GPIO_SCL         5
#define BSP_GPIO_FALHA       8
/* PCF8574 com A0–A2 no GND e J1 fechado. Use 0x38 se a bancada tiver PCF8574A. */
#define BSP_PCF8574_ADDR     0x20
#define BSP_I2C_HZ           100000
#define BSP_I2C_TIMEOUT_MS   5
