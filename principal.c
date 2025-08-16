#include <stdio.h>
#include "fracao.h"

int main() {
    fracao_t *f1, *f2;
    f1 = criar(1, 2);
    f2 = criar(3, 4);

    fracao_t *soma = somar(f1, f2);
    fracao_t *sub = subtrair(f1, f2);
    fracao_t *mult = multiplicar(f1, f2);
    fracao_t *div = dividir(f1, f2);

    imprimir(f1);
    imprimir(f2);
    imprimir(soma);
    imprimir(sub);
    imprimir(mult);
    imprimir(div);

    destruir(f1);
    destruir(f2);
    destruir(soma);
    destruir(sub);
    destruir(mult);
    destruir(div);

    return 0;
}