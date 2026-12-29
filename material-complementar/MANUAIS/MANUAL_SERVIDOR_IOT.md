# Manual — apoio de rede do EE-IOT

O Capítulo 9 especifica o `EE-IOT` como prova de conceito de produto IoT com servidor HTTP, API JSON e página web local embarcados na própria ESP32-C3 Super Mini. A equipe implementa ao menos um modo Wi-Fi:

- **SoftAP:** a própria placa cria a rede local (IP típico `192.168.4.1`), permitindo acesso direto por celular ou notebook sem roteador nem internet.
- **STA:** a placa associa-se a um ponto de acesso local existente e recebe IP por DHCP.

A entrega mínima não depende de internet, nuvem, *broker* MQTT, Node-RED, InfluxDB, Grafana nem de servidor compartilhado da disciplina. Essas ferramentas permanecem como referências conceituais e caminhos opcionais de expansão no Capítulo 9, não tendo sido instaladas nem validadas na preparação desta edição.

## Apoio opcional da oferta (somente para modo STA)

| Item | Valor da oferta |
| --- | --- |
| SSID do laboratório | |
| Autorização de acesso | |
| Observação de canal e clientes | |

## Segurança e credenciais

Em SoftAP, a equipe divulga o SSID e o endereço IP do painel durante a demonstração presencial. Senhas de rede (SoftAP ou STA), tokens e chaves privadas **nunca** devem constar no repositório Git, no código compartilhado, na API, nos logs ou na documentação entregue.

Em `experimentos/EE-IOT`, `main/net/identidade.h` permanece apenas com placeholders.
