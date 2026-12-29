#include "net.h"
#include "identidade.h"

esp_err_t net_iniciar(void)
{
    /* A equipe associa SoftAP e STA e hospeda o servidor HTTP/JSON
     * com os placeholders de identidade.h. A função local não pode
     * travar se a rede cair. Este esqueleto ainda não implementa
     * a arquitetura do Capítulo 9. */
    (void)EE_IOT_SOFTAP_SSID;
    (void)EE_IOT_STA_SSID;
    return ESP_OK;
}
