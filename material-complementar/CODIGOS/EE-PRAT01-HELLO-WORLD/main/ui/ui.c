#include "ui.h"
#include <inttypes.h>
#include "esp_log.h"

/* Mensagem da prática. O estudante pode alterá-la. */
static const char *UI_MENSAGEM = "Hello World — Eletrônica Embarcada";

void ui_publicar(bsp_info_t r)
{
    ESP_LOGI("hello", "%s", UI_MENSAGEM);
    if (r.flash_ok) {
        ESP_LOGI("hello",
                 "modelo=%s revisao=%u nucleos=%u flash_bytes=%" PRIu32 " idf=%s",
                 r.modelo, r.revisao, r.nucleos, r.flash_bytes, r.idf);
    } else {
        ESP_LOGE("hello", "falha ao ler o tamanho da flash");
        ESP_LOGI("hello",
                 "modelo=%s revisao=%u nucleos=%u flash_bytes=erro idf=%s",
                 r.modelo, r.revisao, r.nucleos, r.idf);
    }
    ESP_LOGI("hello", "sizeof int=%u long=%u ponteiro=%u",
             (unsigned)sizeof(int), (unsigned)sizeof(long),
             (unsigned)sizeof(void *));
}

void ui_led(bool ligado)
{
    bsp_led(ligado);
}
