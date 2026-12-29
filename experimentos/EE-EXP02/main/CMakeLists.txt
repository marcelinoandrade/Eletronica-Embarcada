idf_component_register(
    SRCS
        "main.c"
        "app/app.c"
        "bsp/bsp.c"
        "ui/ui.c"
    INCLUDE_DIRS
        "app"
        "bsp"
        "ui"
    REQUIRES esp_app_format driver esp_adc esp_timer freertos
)
