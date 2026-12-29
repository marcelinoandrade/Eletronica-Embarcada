#pragma once
#include "esp_err.h"

/* Regra do experimento. Eventos de log: INIT, SAMPLE, ERROR, RECOVER. */
esp_err_t app_iniciar(void);
