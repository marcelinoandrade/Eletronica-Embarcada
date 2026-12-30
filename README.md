# Eletrônica Embarcada — Projeto de Sistemas Embarcados com RISC-V e ESP32-C3

**Primeira edição didática — V1.0 (2027)**  
**Autor:** Marcelino Monteiro de Andrade  
**Instituição:** Universidade de Brasília — Faculdade de Ciências e Tecnologias em Engenharia (FCTE)  
**Disciplina:** Eletrônica Embarcada (FGA0308)

Este repositório reúne o material de apoio destinado aos estudantes da disciplina: o plano de ensino, laboratórios virtuais RISC-V, manuais complementares, práticas introdutórias completas e esqueletos compiláveis dos quatro projetos experimentais e do projeto integrador. As implementações docentes completas dos projetos e as avaliações não fazem parte deste repositório.

## Plataforma experimental de referência

- **Placa:** ESP32-C3 Super Mini (núcleo RISC-V RV32IMC, alvo `esp32c3`)
- **Framework:** ESP-IDF **v5.2.2** com FreeRTOS integrado
- **Estação de referência:** Raspberry Pi 4 (8 GB) com Raspberry Pi OS de 64 bits

As práticas introdutórias (`EE-PRAT01` e `EE-PRAT02`, validadas em hardware em 24/12/2026) e os esqueletos dos cinco projetos compilam nessa estação. O estado das práticas está registrado em [`material-complementar/VALIDACAO_PRATICAS.md`](material-complementar/VALIDACAO_PRATICAS.md).

## Organização dos capítulos e materiais

| Capítulo | Tema | Materiais correspondentes neste repositório |
| --- | --- | --- |
| Cap. 1 | Introdução aos sistemas embarcados | Fundamentação e arquitetura modular (`BSP`/`APP`/`UI`/`NET`) |
| Cap. 2 | Arquitetura de microcontroladores e RISC-V | `simuladores/LV-RV01.html` |
| Cap. 3 | Programação embarcada em C e Assembly RISC-V | `simuladores/LV-RV02.html` a `LV-RV04.html`, `CODIGOS/CAP03_RISCV_ASSEMBLY/` e `CODIGOS/EE-PRAT01-HELLO-WORLD/` |
| Cap. 4 | Sistemas operacionais de tempo real com FreeRTOS | `simuladores/LV-RV03.html` e `LV-RV04.html`, `CODIGOS/EE-PRAT02-FREERTOS/` |
| Cap. 5 | Entradas e saídas digitais (`EE-EXP01`) | `experimentos/EE-EXP01/` (esqueleto) |
| Cap. 6 | Conversão analógica, PWM e temporizadores (`EE-EXP02`) | `experimentos/EE-EXP02/` (esqueleto) |
| Cap. 7 | Controle e temporização em tempo real (`EE-EXP03`) | `experimentos/EE-EXP03/` (esqueleto) |
| Cap. 8 | Comunicação serial (`EE-EXP04`, CLP com PCF8574) | `experimentos/EE-EXP04/` (esqueleto) |
| Cap. 9 | Internet das Coisas e Projeto Integrador (`EE-IOT`) | `experimentos/EE-IOT/` (esqueleto aberto) |

## Estrutura deste repositório

- `Plano_de_Ensino.pdf` — plano de ensino da disciplina FGA0308 no semestre 01/2027 (3 páginas, compilação de 29 de dezembro de 2026).
- `livro/` — primeira edição didática em PDF: `Livro_Eletrônica_Embarcada.pdf` (V1.0 — 2027, 206 páginas, compilação de 29 de dezembro de 2026).
- `slides/` — reservada para as apresentações de aula; a pasta contém apenas `.gitkeep`.
- `simuladores/` — quatro laboratórios virtuais autônomos em HTML/JavaScript (`LV-RV01.html` a `LV-RV04.html`); abrem localmente no navegador, sem internet, e não substituem o livro nem o hardware.
- `material-complementar/MANUAIS/` — manuais independentes de ambiente na Raspberry Pi 4, compilação/gravação/log e apoio de rede do `EE-IOT`.
- `material-complementar/CODIGOS/` — práticas introdutórias completas (`EE-PRAT01-HELLO-WORLD/` e `EE-PRAT02-FREERTOS/`) e rotinas em Assembly RV32IMC (`CAP03_RISCV_ASSEMBLY/`).
- `experimentos/` — esqueletos compiláveis de `EE-EXP01` a `EE-EXP04` (onde a dupla implementa a solução conforme o livro) e de `EE-IOT` (projeto integrador aberto em equipe de quatro estudantes).
- `licencas/` — textos de referência das licenças adotadas por categoria de material.

## Como compilar e gravar (resumo)

No terminal com o ESP-IDF v5.2.2 exportado, dentro da pasta do projeto desejado:

```bash
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
idf.py set-target esp32c3
idf.py build
idf.py -p /dev/ttyACM0 flash monitor
```

Consulte [`material-complementar/MANUAIS/MANUAL_COMPILACAO_GRAVACAO.md`](material-complementar/MANUAIS/MANUAL_COMPILACAO_GRAVACAO.md) para detalhes sobre bootloader (BOOT + RESET), captura do log serial e alternativas no Raspberry Pi OS.

## O que não versionar

Não versionar `build/`, `sdkconfig`, `sdkconfig.old`, `managed_components/`, `dependencies.lock`, binários, logs pessoais ou credenciais reais (senhas Wi-Fi, tokens e chaves privadas). No `EE-IOT`, `main/net/identidade.h` permanece apenas com placeholders. Preserve sempre `sdkconfig.defaults`.

## Licenciamento

Este repositório adota licenças distintas conforme a natureza de cada material (ver [`LICENSE.md`](LICENSE.md) para detalhes):

- **Livro em PDF, plano de ensino, manuais didáticos autorais, slides autorais e simuladores RISC-V (LV-RV01 a LV-RV04):** [CC BY-NC-ND 4.0 Internacional](licencas/CC-BY-NC-ND-4.0.md)
- **Exemplos em C e Assembly e esqueletos dos projetos:** [MIT License](licencas/MIT.txt)
- **Fontes LaTeX, implementações docentes e avaliações:** acesso reservado (fora deste repositório)

## Comunicação de erros e contribuições

Sugestões de correção técnica, relatos de inconsistências ou questões relacionadas a citações e direitos podem ser encaminhados ao autor pelo endereço eletrônico institucional ou pelos canais que vierem a ser disponibilizados no repositório oficial da obra.
