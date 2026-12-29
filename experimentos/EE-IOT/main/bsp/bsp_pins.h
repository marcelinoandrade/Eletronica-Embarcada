/* ESP32-C3 Super Mini. GPIO2, GPIO8 e GPIO9 são de strap: deixar livres.
 * GPIO12–GPIO17 são da flash. GPIO18 e GPIO19 são o USB.
 * Nível 3,3 V. Estes GPIO não toleram 5 V. Não usar o pino 5V da placa. */
#pragma once

/* A equipe escolhe a pinagem e registra neste arquivo.
 * ADC analógico só no ADC1 (GPIO0 é o canal usado nos experimentos).
 * GPIO2, GPIO8 e GPIO9 continuam livres. Sem 5 V e sem rede elétrica. */
