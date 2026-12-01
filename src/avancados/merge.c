#include <stdio.h>
#include <stdlib.h>
#include "../algoritmos.h"

/* Intercala duas metades já ordenadas */
static void intercala(int v[], int aux[], int esq, int meio,
                      int dir, Metricas *m) {

    int i = esq;
    int j = meio + 1;
    int k = esq;

    /* Compara os elementos das duas metades */
    while (i <= meio && j <= dir) {

        m->comparacoes++;

        if (v[i] <= v[j]) {
            aux[k] = v[i];
            i++;
        } else {
            aux[k] = v[j];
            j++;
        }

        k++;
    }

    /* Copia os elementos restantes da metade esquerda */
    while (i <= meio) {
        aux[k] = v[i];
        i++;
        k++;
    }

    /* Copia os elementos restantes da metade direita */
    while (j <= dir) {
        aux[k] = v[j];
        j++;
        k++;
    }

    /* Copia os elementos de volta para o vetor original */
    for (int x = esq; x <= dir; x++) {
        v[x] = aux[x];
        m->trocas++;  /* Aqui representa movimentações */
    }
}

/* Função recursiva */
static void ordena(int v[], int aux[], int esq, int dir,
                   Metricas *m) {

    if (esq >= dir) {
        return;
    }

    int meio = esq + (dir - esq) / 2;

    ordena(v, aux, esq, meio, m);
    ordena(v, aux, meio + 1, dir, m);

    intercala(v, aux, esq, meio, dir, m);
}

/* Função pública */
void mergeSort(int v[], int n, Metricas *m) {

    if (n < 2) {
        return;
    }

    int *aux = malloc((size_t)n * sizeof(int));

    if (aux == NULL) {
        perror("Erro ao alocar memória para Merge Sort");
        return;
    }

    ordena(v, aux, 0, n - 1, m);

    free(aux);
}