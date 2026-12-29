# EE-EXP04 — CLP para Controle de Motor com Lubrificação

Capítulo 8. Dupla. Sem Wi-Fi. `CONFIG_FREERTOS_HZ=1000`. Carga presencial de referência: 4 h.

Uma ESP32-C3 Super Mini atua como CLP e comunica-se via barramento I²C com um expansor PCF8574 (ou PCF8574A) para leitura das chaves e acionamento dos indicadores do painel local. Consulte o circuito do Projeto 4 no Capítulo 8 (Figura 8.6).

Pinos já nomeados em `main/bsp/bsp_pins.h`: GPIO0 velocidade (ADC1), GPIO4 SDA, GPIO5 SCL, GPIO8 LED interno de falha. I²C a 100 kHz. PCF8574 no endereço `0x20` com A0–A2 no GND e J1 fechado (no PCF8574A, o endereço é `0x38`). *Pull-ups* de 4,7 kΩ em SDA e SCL. CH1 em P0, CH2 em P1; L1, L2 e L3 em P4, P5 e P6, cada LED com resistor de 330 Ω. Chaves e LEDs do painel são ativos em nível baixo. GPIO8 não recebe ligação externa; na placa de referência o LED interno é ativo em nível baixo.

O projeto compila e não executa o CLP. A dupla implementa três corpos, respeitando os contratos declarados nos `.h`:

- `main/bsp/bsp.c` — pinagem, ADC1 em 12 dB, calibração *curve fitting* ou reta de recurso 2500/4095, e barramento I²C com tempo limite de 5 ms.
- `main/ui/ui.c` — leitura das chaves, escrita dos indicadores e LED interno de falha, seguindo a polaridade invertida do Capítulo 8 (Tabelas 8.2 e 8.3 e exemplos `R = 0xCC → C = 3` e `S = 3 → W = 0xCF`).
- `main/app/app.c` — varredura de 20 ms com `vTaskDelayUntil`, confirmação de 50 ms, máquina de estados (Figura 8.5), velocidade (Equação 8.3), tratamento de falhas, recuperação e linhas do log (Tabela 8.10).

`main/main.c` identifica a versão e chama os três módulos. A implementação de referência não está neste repositório.

## Compilação, log e entregas

Identificador de versão: `EE-EXP04-v1.0`. Exemplo ilustrativo de `INIT` no livro: `INIT;EE-EXP04-v1.0;0x20;20;CAL`.

Entregas obrigatórias (quatro evidências do mesmo ensaio): código-fonte compilável, log `EE-EXP04-log.txt` (formato da Tabela 8.10 e regras do Apêndice B.4), fotografia da montagem (`EE-EXP04-montagem.jpg`) e demonstração presencial com explicação técnica. Inicie a captura do monitor antes do `RESET` para preservar as mensagens do ESP-IDF, o cabeçalho do firmware e `INIT` como primeiro evento do protocolo da aplicação.
