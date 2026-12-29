#pragma once
#include "esp_err.h"

/* Regra do experimento. Eventos de log: INIT, SAMPLE, ALERT, CRASH, TIMING, ERROR. */
esp_err_t app_iniciar(void);
