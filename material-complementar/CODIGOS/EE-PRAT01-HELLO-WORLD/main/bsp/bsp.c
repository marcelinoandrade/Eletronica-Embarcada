#include "bsp.h"
#include "driver/gpio.h"
#include "esp_chip_info.h"
#include "esp_flash.h"
#include "esp_idf_version.h"
#include "esp_err.h"

/* GPIO8: LED integrado da Super Mini, ativo em nível baixo.
 * Pino de strap: o firmware só o aciona depois do boot e não há
 * ligação externa neste ensaio. GPIO10: LED externo, ativo em nível alto. */
#define BSP_GPIO_LED_PLACA    GPIO_NUM_8
#define BSP_GPIO_LED_EXTERNO  GPIO_NUM_10

void bsp_iniciar(void)
{
    gpio_config_t io = {
        .pin_bit_mask = (1ULL << BSP_GPIO_LED_PLACA) |
                        (1ULL << BSP_GPIO_LED_EXTERNO),
        .mode = GPIO_MODE_OUTPUT,
        .pull_up_en = GPIO_PULLUP_DISABLE,
        .pull_down_en = GPIO_PULLDOWN_DISABLE,
        .intr_type = GPIO_INTR_DISABLE,
    };
    ESP_ERROR_CHECK(gpio_config(&io));
    bsp_led(false);
}

bsp_info_t bsp_info(void)
{
    esp_chip_info_t chip;
    bsp_info_t r = {0};

    esp_chip_info(&chip);
    r.modelo = (chip.model == CHIP_ESP32C3) ? "ESP32-C3" : CONFIG_IDF_TARGET;
    r.idf = esp_get_idf_version();
    r.revisao = chip.revision;
    r.nucleos = chip.cores;
    r.flash_bytes = 0;
    r.flash_ok = (esp_flash_get_size(NULL, &r.flash_bytes) == ESP_OK);
    if (!r.flash_ok) {
        r.flash_bytes = 0;
    }
    return r;
}

void bsp_led(bool ligado)
{
    gpio_set_level(BSP_GPIO_LED_PLACA, !ligado);
    gpio_set_level(BSP_GPIO_LED_EXTERNO, ligado);
}
