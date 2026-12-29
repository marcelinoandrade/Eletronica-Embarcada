# EE-EXP03 — Sistema de Monitoramento e Alertas de um Octacóptero

Capítulo 7. Dupla. Sem Wi-Fi. `CONFIG_FREERTOS_HZ=1000`. Carga presencial de referência: 5 h.

Pinos fixos: GPIO0 ADC1 (bateria simulada), GPIO4 botão B1 MODO, GPIO6 botão B2 inclinação I, GPIO5 botão B3 queda Q, GPIO7 LED ALERTA, GPIO10 LED MODO. Os dois LEDs são ativos em nível alto, cada um com resistor próprio de 330 Ω. Simulador didático: não controla motor nem representa controlador de voo. Consulte o circuito do Projeto 3 no Capítulo 7 (Figura 7.4).

A arquitetura de três tarefas com fila (Figura 7.3) e a máquina de estados (Figura 7.2) são implementadas em `main/app/app.c`. Este esqueleto não cria as tarefas nem calcula anomalias.

O console principal utiliza USB-Serial/JTAG exclusivamente para registro. O modo de operação (`M`, indicando o modo selecionado) e a carga são comandados pelo Botão 1.

## Compilação, log e entregas

Identificador de versão: `EE-EXP03-v1.1`. Exemplo ilustrativo de `INIT` no livro: `INIT;EE-EXP03-v1.1;20;P4-P5-P2`.

Entregas obrigatórias (quatro evidências do mesmo ensaio): código-fonte compilável, log `EE-EXP03-log.txt` (formato da Tabela 7.9 e regras do Apêndice B.4), fotografia da montagem (`EE-EXP03-montagem.jpg`) e demonstração presencial com explicação técnica.

Inicie a captura do monitor antes do `RESET` para preservar as mensagens do ESP-IDF, o cabeçalho do firmware e `INIT` como primeiro evento do protocolo da aplicação. Quando um `RESET` provocar desconexão da interface USB e interromper a captura, retome o registro e identifique ordenadamente os segmentos, preservando os arquivos originais. Admite-se a ausência de um novo `INIT` após `RESET` caso a reconexão USB ocorra depois da transmissão desse evento, desde que a identificação inicial e a continuidade experimental permaneçam verificáveis.
