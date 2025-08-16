#include <stdio.h>
#include <stdlib.h>
#include "fracao.h"

fracao_t *criar(int num, int den) {
    if (den == 0) return NULL;
    fracao_t *f = malloc(sizeof(fracao_t));
    if (!f) return NULL;
    f->num = num;
    f->den = den;
    return f;
}

void destruir(fracao_t *f) {
    free(f);
}

void imprimir(fracao_t *f) {
    if (f)
        printf("%d/%d\n", f->num, f->den);
}

fracao_t *somar(fracao_t *f1, fracao_t *f2) {
    if (!f1 || !f2) return NULL;
    int num = f1->num * f2->den + f2->num * f1->den;
    int den = f1->den * f2->den;
    return criar(num, den);
}

fracao_t *subtrair(fracao_t *f1, fracao_t *f2) {
    if (!f1 || !f2) return NULL;
    int num = f1->num * f2->den - f2->num * f1->den;
    int den = f1->den * f2->den;
    return criar(num, den);
}

fracao_t *multiplicar(fracao_t *f1, fracao_t *f2) {
    if (!f1 || !f2) return NULL;
    int num = f1->num * f2->num;
    int den = f1->den * f2->den;
    return criar(num, den);
}

fracao_t *dividir(fracao_t *f1, fracao_t *f2) {
    if (!f1 || !f2 || f2->num == 0) return NULL;
    int num = f1->num * f2->den;
    int den = f1->den * f2->num;
    if (den == 0) return NULL;
    return criar(num, den);
}

