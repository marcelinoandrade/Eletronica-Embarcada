/* Formas didáticas do Capítulo 3. Leitura. Não entram no build.
   ABI: argumento e retorno em a0; segundo argumento em a1. */
    .section .text
    .option norvc

um_se_zero:
    bne a0, zero, .Lja
    addi a0, zero, 1
.Lja:
    ret

conta_ate_zero:
    beq a0, zero, .Lpara
    addi a0, a0, -1
    j conta_ate_zero
.Lpara:
    ret

ler_palavra:
    lw a0, 0(a0)
    ret

ligar_bit0:
    ori a0, a0, 1
    ret

elemento:
    slli a1, a1, 2
    add a0, a0, a1
    lw a0, 0(a0)
    ret

chama:
    addi sp, sp, -16
    sw ra, 12(sp)
    addi a1, zero, 1
    jal ra, soma_u32
    lw ra, 12(sp)
    addi sp, sp, 16
    ret

    .option rvc
