# EE-EXP02 — Sistema de Monitoramento de Umidade e Controle de Irrigação

Capítulo 6. Dupla. Sem Wi-Fi. `CONFIG_FREERTOS_HZ=1000`. Carga presencial de referência: 3 h.

Pinos já nomeados em `main/bsp/bsp_pins.h`: GPIO0 umidade (ADC1), GPIO3 LED UMIDADE, GPIO7 LED IRRIGAÇÃO. Consulte o esquema elétrico do circuito do Projeto 2 no Capítulo 6 (Figura 6.3).

O projeto compila e não mede nem irriga. A dupla implementa três corpos, respeitando os contratos declarados nos `.h`:

- `main/bsp/bsp.c` — ADC1 em 12 dB, calibração *curve fitting* ou reta de recurso 2500/4095, LEDC de 1 kHz em 13 bits e saída digital.
- `main/ui/ui.c` — GPTimer de 10 ms. A ISR apenas libera um semáforo, sem leitura de ADC nem atraso bloqueante no lugar do alarme.
- `main/app/app.c` — média móvel de 8 amostras, conversão de umidade conforme as equações do Capítulo 6 (Equações 6.3 e 6.4), histerese de controle (Figura 6.2) e linhas do log (Tabela 6.6).

`main/main.c` identifica a versão e chama os três módulos. A implementação de referência não está neste repositório.

## Compilação, log e entregas

Compilação e gravação: [`material-complementar/MANUAIS/MANUAL_COMPILACAO_GRAVACAO.md`](../../material-complementar/MANUAIS/MANUAL_COMPILACAO_GRAVACAO.md).

Entregas obrigatórias (quatro evidências do mesmo ensaio): código-fonte compilável, log `EE-EXP02-log.txt` (formato da Tabela 6.6 e regras do Apêndice B.4), fotografia da montagem (`EE-EXP02-montagem.jpg`) e demonstração presencial com explicação técnica. Inicie a captura do monitor antes do `RESET` para preservar as mensagens do ESP-IDF, o cabeçalho do firmware e `INIT` como primeiro evento do protocolo da aplicação.

`EE-EXP02-log-referencia.txt` apresenta uma sessão real da solução de referência, ilustrando calibração, amostragem a cada 500 ms, permanência na faixa de histerese (30 % a 45 %), ligamento abaixo de 30 %, desligamento acima de 45 % antes do `DONE`, `DONE` aos 60 s e continuidade do ensaio. Os números pertencem àquela sessão e não devem ser reproduzidos.
