# EE-PRAT02 — FreeRTOS

Capítulo 4. Prática introdutória. Código completo fornecido. Compare consulta periódica, ISR e semáforo.

Selecione a estratégia em `main/app/app.c`:

```c
#define ETAPA 2  /* 2: periodica, 3: ISR, 4: semaforo */
```

Recompile depois de cada troca.

## 1. Objetivos de aprendizagem

- Distinguir tarefa, fila, semáforo e ISR.
- Comparar as três estratégias sem misturar os mecanismos.
- Relacionar transição do botão, LED e log `TEMPO_MS;BOTAO;TOTAL`.
- Reconhecer limites de tick, repique, semáforo binário e perda de eventos.

## 2. Componentes necessários

| Item | Especificação |
|---|---|
| Placa | ESP32-C3 Super Mini |
| Botão REAÇÃO | GPIO6, ativo em nível baixo |
| Pull-up | 10 kΩ para 3,3 V |
| Capacitor | 100 nF entre GPIO6 e GND |
| LED RESULTADO | GPIO7, ativo em nível alto |
| Resistor do LED | 330 Ω |
| Alimentação | USB |
| Referência | GND comum |

## 3. Esquemático e pinagem

Arquivos: `esquematicos/montagem.pdf` e `esquematicos/montagem.svg`. Fonte: `esquematicos/montagem.tex`.

| Sinal | GPIO | Circuito |
|---|---|---|
| REAÇÃO | 6 | 10 kΩ para 3,3 V, 100 nF para GND, botão para GND |
| RESULTADO | 7 | 330 Ω e LED para GND |
| Strap | 2, 8, 9 | livres |

## 4. Organização APP–UI–BSP

```text
main/
  main.c
  app/app.c  app/app.h
  ui/ui.c    ui/ui.h
  bsp/bsp.c  bsp/bsp.h
```

## 5. Responsabilidades dos módulos

- MAIN: inicializa o BSP e a APP.
- APP: tarefas, fila, semáforo, contador e escolha da ETAPA.
- UI: interpreta o botão, aciona o LED e publica o log.
- BSP: GPIO, leitura física, LED, ISR e base de tempo.

Prioridades: Leitura 2, Publicação 1. Consulta nominal da ETAPA 2: 20 ms. Publicação: 1 s. `CONFIG_FREERTOS_HZ=1000`.

## 6. Compilação

```text
idf.py set-target esp32c3
idf.py build
```

Altere `ETAPA` e recompile para cada versão.

## 7. Gravação

```text
idf.py -p PORTA flash
```

`PORTA` nesta Raspberry Pi é `/dev/ttyACM0`. BOOT+RESET se a gravação não iniciar.

## 8. Monitoramento

No mesmo terminal:

```text
export LANG=C.UTF-8
export LC_ALL=C.UTF-8
idf.py -p PORTA flash monitor
```

A primeira linha útil é o cabeçalho `TEMPO_MS;BOTAO;TOTAL`.

## 9. Resultados esperados

Saída ilustrativa, não é ensaio:

```text
TEMPO_MS;BOTAO;TOTAL
1012;0;0
2012;1;1
3012;1;1
4012;0;1
5012;0;2
```

O contador sobe só na transição solto → pressionado. A primeira leitura fixa o estado inicial. O LED acompanha o estado detectado. Manter o botão pressionado não gera nova contagem.

## 10. Modificações propostas

- Compare toques curtos nas três etapas.
- No desafio do livro, conte chamadas de `ler_botao`.
- Não acrescente debounce nesta prática: o objetivo é observar as diferenças entre as estratégias.

## 11. Diagnóstico

| Sintoma | Verificar |
|---|---|
| Botão sempre 0 ou sempre 1 | 10 kΩ, GND, GPIO6 |
| Contagem múltipla por toque | repique; esperado nesta prática |
| Toque curto perdido na ETAPA 2 | período de 20 ms |
| ETAPA 4 perde o segundo toque | semáforo binário não acumula avisos |
| LED invertido | GPIO7 ativo em nível alto |
| Log sem cabeçalho | monitor aberto depois do boot; pressione RESET |

Na ISR não há `printf` nem espera. A ETAPA 3 usa `xQueueOverwriteFromISR`. A ETAPA 4 usa `xSemaphoreGiveFromISR`.

## 12. Estado da validação

- Código implementado: sim
- Código revisado: sim
- Compilação das ETAPAS 2, 3 e 4: ver `../../VALIDACAO_PRATICAS.md`
- Gravação: feita em 24 de dezembro de 2026, ESP-IDF 5.2.2
- Validação funcional em hardware: feita em 24 de dezembro de 2026 nas ETAPAS 2, 3 e 4. O log serial conferiu `TEMPO_MS;BOTAO;TOTAL` e o operador confirmou o LED do GPIO7. O registro docente está fora deste repositório.
