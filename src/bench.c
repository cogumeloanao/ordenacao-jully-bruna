#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "algoritmos.h"

typedef void (*SortFn)(int[], int, Metricas *);

typedef struct {
    const char *nome;
    SortFn fn;
    int avancado;
} Algoritmo;

static void geraEntrada(int v[], int n, const char *tipo) {
    for (int i = 0; i < n; i++) {
        if (strcmp(tipo, "aleatorio") == 0)
            v[i] = rand();
        else if (strcmp(tipo, "crescente") == 0)
            v[i] = i;
        else
            v[i] = n - i;
    }
}

int main(void) {
    const Algoritmo algs[] = {
        {"bubble", bubbleSort, 0},
        {"selection", selectionSort, 0},
        {"insertion", insertionSort, 0},
        {"merge", mergeSort, 1},
        {"quick", quickSort, 1},
        {"heap", heapSort, 1}
    };

    const char *tipos[] = {
        "aleatorio", "crescente", "decrescente"
    };

    const int tamanhos[] = {
        1000, 5000, 10000, 50000, 500000
    };

    const int REPS = 5;

    int totalAlgs = sizeof(algs) / sizeof(algs[0]);
    int totalTipos = sizeof(tipos) / sizeof(tipos[0]);
    int totalTamanhos = sizeof(tamanhos) / sizeof(tamanhos[0]);

    srand(42);

    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");

    for (int a = 0; a < totalAlgs; a++) {
        for (int t = 0; t < totalTipos; t++) {
            for (int s = 0; s < totalTamanhos; s++) {

                int n = tamanhos[s];

                if (n == 500000 && !algs[a].avancado)
                    continue;

                int *original = malloc((size_t)n * sizeof(int));
                int *v = malloc((size_t)n * sizeof(int));

                if (original == NULL || v == NULL) {
                    fprintf(stderr, "Erro ao alocar memória.\n");
                    free(original);
                    free(v);
                    return 1;
                }

                geraEntrada(original, n, tipos[t]);

                double tempoTotal = 0.0;
                Metricas metricas = {0};

                for (int r = 0; r < REPS; r++) {
                    memcpy(v, original, (size_t)n * sizeof(int));

                    Metricas m = {0};

                    clock_t inicio = clock();
                    algs[a].fn(v, n, &m);
                    clock_t fim = clock();

                    double tempoMs =
                        1000.0 * (double)(fim - inicio) / CLOCKS_PER_SEC;

                    tempoTotal += tempoMs;

                    if (r == 0)
                        metricas = m;
                }

                printf("%s,%s,%d,%.3f,%lu,%lu\n",
                       algs[a].nome,
                       tipos[t],
                       n,
                       tempoTotal / REPS,
                       metricas.comparacoes,
                       metricas.trocas);

                free(original);
                free(v);
            }
        }
    }

    return 0;
}