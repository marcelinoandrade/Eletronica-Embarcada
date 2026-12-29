# EE-EXP01 — Jogo Eletrônico de Reflexos

Capítulo 5. Dupla. Sem Wi-Fi. Carga presencial de referência: 3 h.

Pinos já nomeados em `main/bsp/bsp_pins.h`: GPIO10 LED ESTÍMULO, GPIO7 LED RESULTADO, GPIO6 botão REAÇÃO, GPIO4 botão INICIAR. Consulte o esquema elétrico do circuito do Projeto 1 no Capítulo 5 (Figura 5.3).

O projeto compila e não executa o jogo. A dupla implementa três corpos, respeitando os contratos declarados nos `.h`:

- `main/bsp/bsp.c` — configurar entradas e saídas.
- `main/ui/ui.c` — interrupção curta, fila, carimbo de tempo, LEDs e leitura do botão. A Seção 5.1 define o que a rotina de interrupção pode executar.
- `main/app/app.c` — máquina de estados do Projeto 1 (Figura 5.2), formato das linhas do log (Tabela 5.6) e debounce fora da ISR. A espera aleatória não pode ser um único atraso longo.

`main/main.c` identifica a versão e chama os três módulos. A implementação de referência não está neste repositório.

## Compilação, log e entregas

Compilação e gravação: [`material-complementar/MANUAIS/MANUAL_COMPILACAO_GRAVACAO.md`](../../material-complementar/MANUAIS/MANUAL_COMPILACAO_GRAVACAO.md).

Entregas obrigatórias (quatro evidências do mesmo ensaio): código-fonte compilável, log `EE-EXP01-log.txt` (formato da Tabela 5.6 e regras do Apêndice B.4), fotografia da montagem (`EE-EXP01-montagem.jpg`) e demonstração presencial com explicação técnica. Inicie a captura do monitor antes do `RESET` para preservar as mensagens do ESP-IDF, o cabeçalho do firmware e `INIT` como primeiro evento do protocolo da aplicação.

`EE-EXP01-log-referencia.txt` é um **exemplo real parcial** de sessão da solução de referência, iniciado em `START` e encerrado em `RESTART` (portanto sem cabeçalho de inicialização nem linha `INIT`). Serve apenas para ilustrar os comportamentos esperados (espera, falsa largada, timeout, reação válida, latência, dez reações válidas, `SUMMARY` e `RESTART`). A entrega da dupla deve conter o registro completo da própria sessão iniciada antes do `RESET`, sem tentar reproduzir os valores numéricos de referência.
