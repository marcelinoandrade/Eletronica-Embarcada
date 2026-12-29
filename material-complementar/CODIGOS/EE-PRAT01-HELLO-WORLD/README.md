# EE-PRAT01 — Hello World

Capítulo 3. Prática introdutória. Código completo fornecido. O estudante executa, modifica e interpreta.

## 1. Objetivos de aprendizagem

- Completar o ciclo de compilação, gravação e monitoramento.
- Relacionar o log serial ao modelo, à revisão, aos núcleos, à flash e à ABI do ESP32-C3.
- Distinguir MAIN, APP, UI e BSP.
- Observar o LED integrado (GPIO8, ativo em nível baixo) e o LED externo (GPIO10, ativo em nível alto).

## 2. Componentes necessários

| Item | Especificação |
|---|---|
| Placa | ESP32-C3 Super Mini |
| Cabo | USB de dados |
| LED externo | opcional na montagem, presente no firmware |
| Resistor | 330 Ω em série com o LED externo |
| Protoboard e fios | para o LED externo |

Alimentação por USB. Não ligue circuito externo ao GPIO8.

## 3. Esquemático e pinagem

Arquivos: `esquematicos/montagem.pdf` e `esquematicos/montagem.svg`. Fonte: `esquematicos/montagem.tex`, o mesmo desenho da figura da prática no livro.

| Sinal | GPIO | Nível ativo | Observação |
|---|---|---|---|
| LED integrado | 8 | baixo | strap; sem ligação externa |
| LED externo | 10 | alto | ânodo via 330 Ω; cátodo no GND |
| Referência | GND | — | comum |
| Alimentação | USB | — | 3,3 V da placa |

## 4. Organização APP–UI–BSP

```text
main/
  main.c
  app/app.c  app/app.h
  ui/ui.c    ui/ui.h
  bsp/bsp.c  bsp/bsp.h
```

## 5. Responsabilidades dos módulos

- MAIN: inicializa o BSP e entrega o controle à APP.
- APP: sequência, mensagem periódica e intervalos de 200 ms / 1800 ms.
- UI: publica o log e solicita a sinalização.
- BSP: GPIO e consulta de modelo, revisão, núcleos, flash e versão do ESP-IDF.

## 6. Compilação

No terminal com o ESP-IDF exportado, ou no VS Code com a extensão ESP-IDF (Set Target e Build):

```text
idf.py set-target esp32c3
idf.py build
```

`set-target` só é necessário na primeira configuração, ou depois de apagar `sdkconfig`.

## 7. Gravação

```text
idf.py -p PORTA flash
```

`PORTA` nesta Raspberry Pi é `/dev/ttyACM0`. Se a Super Mini não entrar em gravação: segure BOOT, toque RESET, solte BOOT.

## 8. Monitoramento

No mesmo terminal:

```text
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
idf.py -p PORTA flash monitor
```

Saia com Ctrl+]. No VS Code, use Flash e Monitor. Sem UTF-8, o monitor pode cair com `UnicodeEncodeError` no travessão da mensagem.

## 9. Resultados esperados

A cada 2 s, aproximadamente:

```text
I (xxx) hello: Hello World — Eletrônica Embarcada
I (xxx) hello: modelo=ESP32-C3 revisao=N nucleos=1 flash_bytes=4194304 idf=vX.Y.Z
I (xxx) hello: sizeof int=4 long=4 ponteiro=4
```

Os valores são ilustrativos. O firmware consulta a plataforma. Se a leitura da flash falhar, o log registra erro e não apresenta um tamanho inventado. Os LEDs acendem 200 ms e apagam 1800 ms.

## 10. Modificações propostas

- Altere a mensagem em `main/ui/ui.c`.
- Altere `APP_LED_ATIVO_MS` e `APP_LED_INATIVO_MS` em `main/app/app.c`. Reduza o segundo intervalo de 1800 ms para 800 ms e compare o log.
- Relacione `sizeof` à ABI ILP32 do alvo.

## 11. Diagnóstico

| Sintoma | Verificar |
|---|---|
| Porta inexistente | cabo de dados, driver USB, enumeração |
| Falha de gravação | BOOT+RESET, porta correta |
| Sem mensagens | monitor na porta certa, firmware gravado |
| LED externo apagado | polaridade, 330 Ω, GPIO10, GND |
| LED da placa invertido | GPIO8 é ativo em nível baixo |
| `flash_bytes=erro` | falha real de `esp_flash_get_size`; não substitua por 4 MB |
| Monitor cai com `UnicodeEncodeError` no `—` | o terminal está em ISO-8859-1; rode `export LANG=C.UTF-8 LC_ALL=C.UTF-8` e abra o monitor de novo |

## 12. Estado da validação

- Código implementado: sim
- Código revisado: sim
- Compilação: ver `../../VALIDACAO_PRATICAS.md`
- Gravação: feita em 24 de dezembro de 2026, ESP-IDF 5.2.2, `/dev/ttyACM0`
- Validação funcional em hardware: log serial e pisca conjunto dos dois LEDs conferidos em 24 de dezembro de 2026
