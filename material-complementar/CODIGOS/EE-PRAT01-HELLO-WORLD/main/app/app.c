#include "app.h"
#include "ui/ui.h"
#include "bsp/bsp.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

/* Intervalos nominais da prática. O estudante pode alterá-los. */
#define APP_LED_ATIVO_MS    200
#define APP_LED_INATIVO_MS  1800

void app_iniciar(void)
{
    bsp_info_t info = bsp_info();

    for (;;) {
        ui_publicar(info);
        ui_led(true);
        vTaskDelay(pdMS_TO_TICKS(APP_LED_ATIVO_MS));
        ui_led(false);
        vTaskDelay(pdMS_TO_TICKS(APP_LED_INATIVO_MS));
    }
}
