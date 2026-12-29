/* ESP32-C3 Super Mini. GPIO2, GPIO8 e GPIO9 são de strap: deixar livres.
 * GPIO12–GPIO17 são da flash. GPIO18 e GPIO19 são o USB.
 * Nível 3,3 V. Estes GPIO não toleram 5 V. Não usar o pino 5V da placa. */
#pragma once

#define BSP_GPIO_ESTIMULO   10
#define BSP_GPIO_RESULTADO  7
#define BSP_GPIO_REACAO     6
#define BSP_GPIO_INICIAR    4
