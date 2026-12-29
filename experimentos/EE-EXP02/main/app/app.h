#pragma once
#include "esp_err.h"

/* Regra do experimento. Eventos de log: INIT, SAMPLE, IRR_ON, IRR_OFF, ERROR, DONE. */
esp_err_t app_iniciar(void);
