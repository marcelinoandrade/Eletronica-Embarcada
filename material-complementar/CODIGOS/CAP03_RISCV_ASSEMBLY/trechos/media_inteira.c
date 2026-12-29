/* Camada de aplicação: C independente de microcontrolador.
   Média inteira. n > 0. Não usa ESP-IDF. */
#include <stddef.h>

int media_inteira(const int *v, size_t n)
{
    long soma = 0;
    if (v == NULL || n == 0) {
        return 0;
    }
    for (size_t i = 0; i < n; i++) {
        soma += v[i];
    }
    return (int)(soma / (long)n);
}
