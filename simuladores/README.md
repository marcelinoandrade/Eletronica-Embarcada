# Laboratório virtual RISC-V

Quatro laboratórios virtuais associados aos Capítulos 2, 3 e 4. O LV-RV01 complementa o estudo da arquitetura de microcontroladores. O LV-RV02 complementa a escrita de funções em Assembly. O LV-RV03 e o LV-RV04 complementam a programação embarcada e a Seção 4.5, sobre interrupções.

Abrem no navegador, sem biblioteca externa e sem enviar dados. Não gravam a placa e não substituem o GNU as de `material-complementar/CODIGOS/CAP03_RISCV_ASSEMBLY/`. Os arquivos vigentes são os quatro HTML desta pasta (`LV-RV01.html` a `LV-RV04.html`). Versões anteriores foram arquivadas no acervo histórico docente.

| Arquivo | Capítulo | Uso no livro |
| --- | --- | --- |
| `LV-RV01.html` | Capítulo 2 | Seções 2.6 e 2.8. Codificação e execução individual de RV32I, sem memória de programa. |
| `LV-RV02.html` | Capítulo 3 | Seção 3.4. Escrita de funções em Assembly RV32IM. |
| `LV-RV03.html` | Capítulos 3 e 4 | Seções 3.3.6 e 3.5.3. GPIO virtual e soma em 16 e 32 bits. Interrupção de temporizador na Seção 4.5. |
| `LV-RV04.html` | Capítulos 3 e 4 | Seções 3.2 a 3.5.2. C e Assembly lado a lado. Interrupção e retomada na Seção 4.5. |

O caminho de dados é conceitual. `HALT` não é instrução da ISA. O GPIO da placa continua nos experimentos, a partir do Capítulo 5.

## LV-RV01 — Fundamental, instrução

Título na página: *LV-RV01 · Fundamental — instrução*. Subtítulo: RV32I, 37 instruções, codificação e execução individual. O cabeçalho identifica o Capítulo 2 e as Seções 2.6 e 2.8.

O estudante escolhe formato e operação, vê os campos da palavra de 32 bits, o caminho de dados conceitual, o PC atual e o próximo PC, e executa uma instrução por vez. O banco tem 32 registradores de 32 bits; `x0` permanece zero. A memória de dados é little-endian e pode ser gravada pelo botão *Gravar*. A decodificação inversa recupera a instrução a partir da palavra de máquina e não altera o estado da CPU.

Instruções implementadas, as 37 de RV32I: ADD, SUB, AND, OR, XOR, SLL, SRL, SRA, SLT, SLTU, ADDI, ANDI, ORI, XORI, SLTI, SLTIU, SLLI, SRLI, SRAI, LB, LH, LW, LBU, LHU, JALR, SB, SH, SW, BEQ, BNE, BLT, BGE, BLTU, BGEU, LUI, AUIPC e JAL.

Não há memória de programa, montagem de um programa, extensão M, extensão C, FENCE, ECALL, EBREAK, periféricos, interrupções nem pipeline. O simulador executa a instrução escolhida manualmente e não busca a próxima instrução de um programa. Acessos de dados desalinhados são bloqueados. Memória não inicializada retorna zero.

Atividades do livro cobertas pela interface: gravar amostras na SRAM e executar `lw`, `add` e `sw` a partir de `0x1004` (Seção 2.6); codificar `addi` e conferir a decodificação inversa (Seção 2.8); decodificar `0x00B50533` e executar a instrução (questão do Capítulo 2).

## LV-RV02 — Escrita de funções em Assembly

Título na página: *LV-RV02 · Escrita de funções em Assembly*. Subtítulo: RV32IM, 45 instruções de base e M, programa, memória e pilha. O cabeçalho aponta a Seção 3.4.

Além do painel de instrução individual, há o painel *Programa Assembly*: montar, reiniciar, passo, executar e pausar. A memória de programa destaca o PC. O histórico guarda as últimas instruções. A visão de memória e pilha mostra palavras de 32 bits; a pilha cresce para endereços menores. SP inicial deve estar alinhado a 16 bytes.

As 45 instruções são as 37 de RV32I mais MUL, MULH, MULHSU, MULHU, DIV, DIVU, REM e REMU. Pseudoinstruções: `li`, `la`, `mv`, `nop`, `j`, `call`, `jr`, `ret`, `beqz` e `bnez`. `HALT` é marcador didático de parada.

Menu *Exemplo*, na ordem da página:

- `3.4 · Etapa 1 · Completar` — `diferenca_u32`
- `3.4 · Etapa 2 · Modificar` — `um_so_se_zero`
- `3.4 · Etapa 3 · Escrever` — `maior_u32`
- `3.3.3 · Chamada de soma`
- `Prática livre · Soma`
- `Prática livre · Condicional`
- `Prática livre · Laço de contagem`
- `Prática livre · Ponteiro e memória`
- `Prática livre · Manipulação de bits`
- `Prática livre · Vetor`
- `Prática livre · Função e pilha`
- `Prática livre · Quadrado e extensão M`
- `Prática livre · Chamada aninhada`

Não há extensão C, CSR, periféricos, interrupções nem pipeline. O montador é didático e não substitui o toolchain GNU. A execução contínua para após 1000 passos.

As três etapas da Seção 3.4 e o desafio de contar elementos diferentes de zero no LV-RV02 estão disponíveis no menu. O livro pede *GPIO virtual e polling* no LV-RV03, não neste arquivo.

## LV-RV03 — Periféricos e interrupções

Título na página: *LV-RV03 · Periféricos e interrupções*. Subtítulo: RV32IM com subconjunto RV32C e Zicsr, programa, traps e MMIO virtual. O cabeçalho diz *Capítulos 3 e 4*. O livro usa este laboratório no Capítulo 3 e retoma a interrupção de temporizador na Seção 4.5.

Há os painéis de instrução, programa, pilha, CSR e instruções comprimidas, e periféricos. O temporizador avança uma unidade por instrução do programa, não por ciclo físico. COMPARE = 0 desabilita a interrupção; COUNT ≥ COMPARE solicita MTI. O botão *Solicitar interrupção externa (MEI)* arma a pendência. A interrupção é aceita antes da próxima instrução quando `mstatus.MIE` e `mie.MEIE`/`mie.MTIE` permitem.

Registradores de controle representados: `mstatus`, `mie`, `mtvec`, `mscratch`, `mepc`, `mcause`, `mtval` e `mip`. Mapa MMIO didático, distinto do ESP32-C3:

| Registrador | Endereço | Acesso |
| --- | --- | --- |
| GPIO_IN | `0x40000000` | leitura |
| GPIO_OUT | `0x40000004` | leitura e escrita |
| GPIO_DIR | `0x40000008` | leitura e escrita |
| TIMER_COUNT | `0x40000010` | leitura |
| TIMER_COMPARE | `0x40000014` | leitura e escrita |

O botão virtual ocupa o bit 0 de IN e vale 1 quando pressionado. O LED acompanha o bit 0 de OUT quando DIR bit 0 = 1.

Além das 45 instruções de RV32IM, o subconjunto C da página é `c.nop`, `c.addi`, `c.li`, `c.mv`, `c.add`, `c.j`, `c.jal`, `c.jr`, `c.jalr`, `c.beqz` e `c.bnez`. CSR: `csrrw`, `csrrs`, `csrrc` e variantes imediatas, `csrr`, `csrw`, `mret`, `ecall` e `ebreak`. Só o modo de máquina.

Menu *Exemplo*:

- `3.3.6 · GPIO virtual e polling`
- `3.5.3 · Soma em 16 e 32 bits`
- `4.5 · Interrupção de temporizador`
- `4.5 · Interrupção externa`
- `Prática livre · Soma`
- `Prática livre · Condicional`
- `Prática livre · Laço de contagem`
- `Prática livre · Ponteiro e memória`
- `Prática livre · Manipulação de bits`
- `Prática livre · Vetor`
- `Prática livre · Função e pilha`
- `Prática livre · Quadrado e extensão M`
- `Prática livre · Chamada aninhada`
- `Prática livre · Instruções comprimidas (16/32 bits)`

O livro pede carregar *GPIO virtual e polling* e *Interrupção de temporizador*. Na página, esses itens aparecem com o prefixo da seção. Não há pipeline nem temporização física. Traps incompletos: outros erros interrompem a simulação. FENCE não entra no modelo.

## LV-RV04 — Do C à ISA RISC-V

Título na página: *LV-RV04 · Do C à ISA RISC-V*. O cabeçalho diz *Capítulos 3 e 4*. O livro usa este laboratório no Capítulo 3 e retoma *Interrupção e retomada* na Seção 4.5.

Cada exemplo traz um trecho em C ilustrativo e uma sequência RISC-V já definida. Não há compilação. *Passo ISA* avança uma instrução; *Passo C* agrupa as instruções da mesma linha; *Voltar* desfaz um passo. A página mostra registradores, SRAM em little-endian e a codificação da instrução selecionada. Os passos mostram efeito arquitetural, sem ciclos nem pipeline. A página conta instruções e não estima tempo.

O modelo executa RV32IM nas sequências já montadas, inclusive MUL e DIV, e `mret` no exemplo de interrupção. Não há editor Assembly livre, montador nem memória de programa carregável pelo estudante.

Menu *Exemplo*, pelos grupos da página:

- 3.2 · Registradores e ABI: *Da SRAM aos registradores*; *Soma de inteiros*
- 3.3.1 · Tipos, operadores e expressões: *ligar_bit0*; *Quadrado e extensão M*; *campo · extração de bits*; *Ativar um bit*; *Limpar um bit*
- 3.3.2 · Fluxo de controle: *um_se_zero*; *conta_ate_zero*
- 3.3.3 · Funções, chamadas e pilha: *soma*; *Chamada e retorno*; *chama*; *Variável local na pilha*
- 3.3.4 · Ponteiros e arranjos: *ler_palavra*; *elemento*; *Vetor e escrita por ponteiro*; *Aritmética de ponteiros*; *Média inteira e laço*
- 3.3.5 · Estruturas: *nivel_de · leitura de um campo*
- 3.3.6 · Entradas e saídas: *espelhar · botão e LED*; *GPIO virtual e polling*
- 3.5.2 · Compilador: *Otimização de soma* — listagens pré-geradas com Clang 18.1.6, opções `-O0` e `-O2`
- 4.5 · Interrupções: *Interrupção e retomada*
- Capítulo 3 · Exercícios complementares: *Soma e dependência de dados*; *Endereço e conteúdo*; *Desvio condicional*; *Imediato e complemento de dois*; *Decodificação de 0x00B50533*

No GPIO virtual, o botão vale 1 quando pressionado e ocupa o bit 0; o LED usa o bit 0 da saída. Em *espelhar*, o botão ativo em nível baixo ocupa o bit 6 e o LED acende com o bit 7. *Nova consulta* inicia outra rodada de polling.

Atividades do livro presentes na interface: abertura da Seção 3.2; `ligar_bit0`, `campo`, `quadrado_u32`, `um_se_zero`, `conta_ate_zero`, `elemento`, `nivel_de`, `espelhar`, GPIO virtual, otimização de `soma` e a questão com `nivel_de` e `ler_palavra`. A interrupção da Seção 4.5 está no grupo `4.5 · Interrupções`.

## Limite comum

Nenhum dos quatro arquivos reproduz o mapa, o relógio ou o GPIO do ESP32-C3. A conferência na placa continua nas práticas, nos experimentos e no projeto integrador.

A ISA completa está no *Guia Prático RISC-V*, de Patterson e Waterman, versão 1.0.0 em português: <http://riscvbook.com/portuguese/guia-pratico-risc-v-1.0.0.pdf>. O capítulo não o resume, e esta pasta não guarda o PDF.

## Licenciamento

Os quatro simuladores RISC-V de Marcelino Monteiro de Andrade (LV-RV01 a LV-RV04, em HTML/JavaScript) seguem a mesma licença do livro, [CC BY-NC-ND 4.0 Internacional](../licencas/CC-BY-NC-ND-4.0.md). Você pode compartilhar os arquivos originais para fins não comerciais, dando crédito ao autor e incluindo o [link da licença](https://creativecommons.org/licenses/by-nc-nd/4.0/). A licença não autoriza distribuir versões adaptadas dos simuladores.
