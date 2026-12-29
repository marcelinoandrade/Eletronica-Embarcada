# CAP03_RISCV_ASSEMBLY

Quatro rotinas que o Capítulo 3 pede para montar no ESP32-C3 (RV32IMC), em `main/rotinas.S`: `soma_u32`, `soma_pilha`, `quadrado_u32` e `ler_ciclo`. O arquivo desliga a extensão C no trecho (`.option norvc`) para o desmonte mostrar instruções de 32 bits.

O contrato de observação do livro: `soma_u32(20, 22)` e `soma_pilha(20, 22)` valem 42; `quadrado_u32(12)` vale 144. `ler_ciclo` lê o contador de ciclos do ESP32-C3 (CSR `0x7E2`; o chip não usa o CSR padrão `cycle`) e não é o custo de um `add` isolado.

Desmonte, depois de compilar:

```
riscv32-esp-elf-objdump -d build/riscv_assembly.elf
```

`trechos/` é leitura do capítulo e não entra no `CMakeLists.txt`. Não é solução de experimento.
