/* Funções didáticas em RV32I e na extensão M.
   O ESP32-C3 implementa RV32IMC. Este arquivo desliga a extensão C
   para que o listing mostre as instruções de 32 bits do manual.
   ABI ILP32: a0 é o primeiro argumento e o retorno; a1 é o segundo.
   Não é Assembly de Xtensa e não serve ao ESP32 de dois núcleos. */
    .section .text
    .align 2
    .option norvc

    .globl soma_u32
    .type soma_u32, @function
soma_u32:
    add a0, a0, a1
    ret
    .size soma_u32, . - soma_u32

    .globl soma_pilha
    .type soma_pilha, @function
soma_pilha:
    addi sp, sp, -16
    sw ra, 12(sp)
    sw s0, 8(sp)
    add s0, a0, a1
    mv a0, s0
    lw s0, 8(sp)
    lw ra, 12(sp)
    addi sp, sp, 16
    ret
    .size soma_pilha, . - soma_pilha

    .globl quadrado_u32
    .type quadrado_u32, @function
quadrado_u32:
    mul a0, a0, a0
    ret
    .size quadrado_u32, . - quadrado_u32

    .globl ler_ciclo
    .type ler_ciclo, @function
ler_ciclo:
    csrr a0, 0x7E2      /* contador de ciclos do ESP32-C3 */
    ret
    .size ler_ciclo, . - ler_ciclo

    .option rvc
