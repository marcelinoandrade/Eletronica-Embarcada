# Manual — ESP-IDF na Raspberry Pi 4

Estação de referência do livro: Raspberry Pi 4 com 8 GB, Raspberry Pi OS de 64 bits (aarch64), ESP-IDF v5.2.2, alvo `esp32c3`, toolchain `riscv32-esp-elf`.

Este arquivo registra o ambiente observado na estação de referência. O procedimento de instalação — dependências, `install.sh` ou `eim`, `export.sh`, grupo `dialout` e a extensão opcional de VS Code — não está escrito neste manual. O manuscrito não executou esses passos. A tabela abaixo registra o que o laboratório observou em 24 de dezembro de 2026 (Apêndice B.1 e B.6).

| Item | Valor observado | Data |
| --- | --- | --- |
| Sistema | Raspberry Pi OS 64 bits, Debian 13 (trixie), aarch64, kernel 6.18.39+rpt-rpi-v8 | 24 dez 2026 |
| ESP-IDF | v5.2.2 em `/home/imotionlab/esp/esp-idf`. | 24 dez 2026 |
| Toolchain | `riscv32-esp-elf` esp-13.2.0_20230928 | 24 dez 2026 |
| Porta serial da Super Mini | `/dev/ttyACM0`, USB-Serial/JTAG | 24 dez 2026 |
| Gravação de EE-PRAT01-HELLO-WORLD | feita; log serial conferido; LED da placa e LED do GPIO10 piscando juntos | 24 dez 2026 |
| Gravação de EE-PRAT02-FREERTOS | feita nas ETAPAS 2, 3 e 4; log `TEMPO_MS;BOTAO;TOTAL` conferido; LED do GPIO7 acompanhou o botão | 24 dez 2026 |
| Locale do terminal | `LANG=pt_BR`, charmap ISO-8859-1. O monitor do Hello World exige UTF-8 (`C.UTF-8` está instalado). | 24 dez 2026 |

Não registrar senha de rede neste arquivo.
