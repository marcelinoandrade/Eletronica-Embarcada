# Experimentos

Cada pasta contém o esqueleto compilável em ESP-IDF do respectivo projeto (`esp32c3`, ESP-IDF v5.2.2). `main.c` imprime o cabeçalho de versão e inicializa os módulos; `bsp/` reserva a pinagem e periféricos; `ui/` reserva botões e sinalização; `app/app.c` é implementado pelos estudantes (no esqueleto, `app_iniciar` retorna sem executar a regra do ensaio). No `EE-EXP01`, `EE-EXP02` e `EE-EXP04`, os corpos de `bsp.c` e `ui.c` também ficam a cargo da dupla, respeitando os contratos declarados nos arquivos `.h`.

## Entregas obrigatórias

- **Projetos 1 a 4 (`EE-EXP01` a `EE-EXP04`, em duplas):** quatro evidências obrigatórias e complementares correspondentes ao mesmo ensaio, à mesma montagem física e à mesma versão do firmware:
  1. **Código-fonte completo e compilável** (com identificador de versão do firmware);
  2. **Log produzido durante a demonstração** (`EE-EXP01-log.txt` a `EE-EXP04-log.txt`, capturado antes do `RESET`, preservando mensagens do ESP-IDF, cabeçalho e evento `INIT`);
  3. **Fotografia da montagem utilizada** (`EE-EXP01-montagem.jpg` a `EE-EXP04-montagem.jpg`);
  4. **Demonstração funcional presencial** acompanhada de explicação técnica.
  *(Os três primeiros itens constituem os materiais digitais disponibilizados durante a avaliação presencial.)*

- **Projeto Integrador (`EE-IOT`, em equipes de quatro estudantes, 5 semanas):** prova de conceito de um produto IoT com arquitetura modular obrigatória (`BSP`/`APP`/`UI`/`NET`), conectividade Wi-Fi (SoftAP ou STA), servidor HTTP embarcado com API JSON e página web local sem dependência de internet, cinco pontos de controle semanais, repositório Git compartilhado como entregável cumulativo e final, demonstração presencial e arguição individual (com vídeo curto ou pôster conforme o plano de ensino).

A especificação funcional normativa está no livro (primeira edição didática — V1.0). Este diretório não substitui o livro.

## Correspondência com os capítulos do livro

- `EE-EXP01/` — Jogo Eletrônico de Reflexos (Capítulo 5 — Entradas e saídas digitais)
- `EE-EXP02/` — Monitoramento de Umidade e Controle de Irrigação (Capítulo 6 — Conversão analógica, PWM e temporizadores)
- `EE-EXP03/` — Monitoramento e Alertas de um Octacóptero (Capítulo 7 — Controle e temporização em tempo real)
- `EE-EXP04/` — CLP para Controle de Motor com Lubrificação via PCF8574 (Capítulo 8 — Comunicação serial)
- `EE-IOT/` — Prova de Conceito de Produto IoT com Servidor HTTP e Página Local (Capítulo 9 — Internet das Coisas e Projeto Integrador)
