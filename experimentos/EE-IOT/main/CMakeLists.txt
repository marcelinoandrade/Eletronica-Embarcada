idf_component_register(
    SRCS
        "main.c"
        "app/app.c"
        "bsp/bsp.c"
        "ui/ui.c"
        "net/net.c"
    INCLUDE_DIRS
        "app"
        "bsp"
        "ui"
        "net"
    REQUIRES esp_app_format
)
