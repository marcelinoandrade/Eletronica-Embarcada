#pragma once
#include "esp_err.h"

/* Regra do experimento. Eventos de log: INIT, START, FALSE_START, TIMEOUT, REACTION, LATENCY, SUMMARY, RESTART. */
esp_err_t app_iniciar(void);
