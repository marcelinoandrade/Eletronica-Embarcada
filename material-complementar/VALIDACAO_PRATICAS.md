# Registro de versões e validações — práticas introdutórias

Este arquivo distingue implementação, revisão, compilação, gravação e ensaio em hardware. Resultado ilustrativo do livro não entra como medição.

A estação é a Raspberry Pi 4 de 8 GB. O ESP-IDF é a v5.2.2, alvo `esp32c3`.

| Projeto | Revisão técnica | Compilação | Gravação | Validação em hardware |
|---|---|---|---|---|
| EE-PRAT01 | feita | ok, ESP-IDF 5.2.2 | feita, 24 dez 2026 | feita, 24 dez 2026 |
| EE-PRAT02 — ETAPA 2 | feita | ok, ESP-IDF 5.2.2 | feita, 24 dez 2026 | feita, 24 dez 2026 |
| EE-PRAT02 — ETAPA 3 | feita | ok, ESP-IDF 5.2.2 | feita, 24 dez 2026 | feita, 24 dez 2026 |
| EE-PRAT02 — ETAPA 4 | feita | ok, ESP-IDF 5.2.2 | feita, 24 dez 2026 | feita, 24 dez 2026 |

Data da compilação: 24 de dezembro de 2026. Alvo `esp32c3`. Flash configurada em 4 MB. EE-PRAT02 com `CONFIG_FREERTOS_HZ=1000`. Sem avisos de compilação nos quatro builds.

## Compilação

| Imagem | Binário | DRAM usada |
|---|---|---|
| EE-PRAT01, ESP-IDF 5.2.2 | 176624 bytes | 16,4 % |
| EE-PRAT02 ETAPA 2, ESP-IDF 5.2.2 | 178336 bytes | — |
| EE-PRAT02 ETAPA 3, ESP-IDF 5.2.2 | 180512 bytes | — |
| EE-PRAT02 ETAPA 4, ESP-IDF 5.2.2 | 180400 bytes | 16,6 % |

## Hardware — EE-PRAT01

Ensaio de 24 de dezembro de 2026 nesta Raspberry Pi. Placa ESP32-C3 Super Mini, revisão v0.4, USB-Serial/JTAG em `/dev/ttyACM0`. Imagem compilada com o ESP-IDF 5.2.2.

O log serial mostrou `modelo=ESP32-C3 revisao=4 nucleos=1 flash_bytes=4194304 idf=v5.2.2` e `sizeof int=4 long=4 ponteiro=4`. Oito publicações da mensagem; o período depois da primeira foi 2000 ms. GPIO8 e GPIO10 foram configurados como saída. O operador confirmou que o LED da placa e o LED do GPIO10 piscam juntos.

Os registros completos de validação, os hashes e o log são mantidos pelo docente e não entram no repositório dos alunos. Depois dessa validação, `CODIGOS/CAP02_HELLO_WORLD/` foi retirado. A Prática 1 da oferta atual é só `EE-PRAT01-HELLO-WORLD`.

## Hardware — EE-PRAT02

Ensaio de 24 de dezembro de 2026 nesta Raspberry Pi, no mesmo Super Mini e na mesma porta. Circuito: GPIO6 botão REAÇÃO, GPIO7 LED RESULTADO. Cada etapa foi gravada com o ESP-IDF 5.2.2 e capturada por 60 s.

Nas três etapas o log começou com o botão solto (`BOTAO=0;TOTAL=0`), mostrou `BOTAO=1` enquanto o botão permaneceu pressionado e voltou a `BOTAO=0` na soltura. O `TOTAL` subiu na transição solto → pressionado. Nas ETAPAS 3 e 4 o salto maior que 1 por aperto é o repique, esperado sem debounce. O operador confirmou que o LED do GPIO7 acompanhou o botão.

Os registros completos de validação, os hashes e os três logs são mantidos pelo docente e não entram no repositório dos alunos. Depois do ensaio, `main/app/app.c` voltou a `#define ETAPA 2`.
