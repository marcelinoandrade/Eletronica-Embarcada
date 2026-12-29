#include "bsp.h"
#include "driver/gpio.h"
#include "esp_err.h"
#include "esp_timer.h"

/* GPIO6: botão REAÇÃO, ativo em nível baixo.
 * Pull-up externo de 10 kΩ é obrigatório. O pull-up interno fica
 * habilitado só como proteção auxiliar. GPIO7: LED RESULTADO, ativo
 * em nível alto. GPIO2, GPIO8 e GPIO9 permanecem livres (strap). */
#define BSP_GPIO_BOTAO  GPIO_NUM_6
#define BSP_GPIO_LED    GPIO_NUM_7

void bsp_iniciar(void)
{
    ESP_ERROR_CHECK(gpio_reset_pin(BSP_GPIO_BOTAO));
    ESP_ERROR_CHECK(gpio_set_direction(BSP_GPIO_BOTAO, GPIO_MODE_INPUT));
    ESP_ERROR_CHECK(gpio_set_pull_mode(BSP_GPIO_BOTAO, GPIO_PULLUP_ONLY));
    ESP_ERROR_CHECK(gpio_reset_pin(BSP_GPIO_LED));
    ESP_ERROR_CHECK(gpio_set_level(BSP_GPIO_LED, 0));
    ESP_ERROR_CHECK(gpio_set_direction(BSP_GPIO_LED, GPIO_MODE_OUTPUT));
}

bool bsp_botao(void)
{
    return gpio_get_level(BSP_GPIO_BOTAO) == 0;
}

void bsp_led(bool ligado)
{
    gpio_set_level(BSP_GPIO_LED, ligado);
}

int64_t bsp_tempo_ms(void)
{
    return esp_timer_get_time() / 1000;
}

void bsp_interrupcao(void (*isr)(void *))
{
    ESP_ERROR_CHECK(gpio_set_intr_type(BSP_GPIO_BOTAO, GPIO_INTR_ANYEDGE));
    ESP_ERROR_CHECK(gpio_install_isr_service(0));
    ESP_ERROR_CHECK(gpio_isr_handler_add(BSP_GPIO_BOTAO, isr, NULL));
}
