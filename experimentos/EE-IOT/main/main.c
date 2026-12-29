#include "esp_app_desc.h"
#include "esp_log.h"
#include "bsp.h"
#include "app.h"
#include "ui.h"
#include "net.h"

static const char *TAG = "EE-IOT";

void app_main(void)
{
    const esp_app_desc_t *desc = esp_app_get_description();

    ESP_LOGI(TAG,
             "EE-IOT versao=%s plataforma=ESP32-C3 idf=%s compilado=%s %s",
             desc->version, desc->idf_ver, desc->date, desc->time);

    ESP_ERROR_CHECK(bsp_iniciar());
    ESP_ERROR_CHECK(ui_iniciar());
    ESP_ERROR_CHECK(net_iniciar());
    ESP_ERROR_CHECK(app_iniciar());
}
