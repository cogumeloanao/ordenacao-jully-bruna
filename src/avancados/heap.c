#include "../algoritmos.h"

/* Restaura a propriedade de max-heap a partir do índice i */
static void heapify(int v[], int n, int i, Metricas *m) {
    int maior = i;
    int esquerdo = 2 * i + 1;
    int direito = 2 * i + 2;

    // Compara o filho esquerdo com o maior elemento atual
    if (esquerdo < n) {
        m->comparacoes++;

        if (v[esquerdo] > v[maior]) {
            maior = esquerdo;
        }
    }

    // Compara o filho direito com o maior elemento atual
    if (direito < n) {
        m->comparacoes++;

        if (v[direito] > v[maior]) {
            maior = direito;
        }
    }

    // Se um dos filhos for maior, realiza a troca
    if (maior != i) {
        int temp = v[i];
        v[i] = v[maior];
        v[maior] = temp;

        m->trocas++;

        // Continua descendo a partir da posição da troca
        heapify(v, n, maior, m);
    }
}

/* Função pública do Heap Sort */
void heapSort(int v[], int n, Metricas *m) {
    if (n < 2) {
        return;
    }

    // Etapa 1: constrói o max-heap de trás para frente
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(v, n, i, m);
    }

    // Etapa 2: extrai o maior elemento repetidamente
    for (int i = n - 1; i > 0; i--) {
        // Troca a raiz com o último elemento do heap
        int temp = v[0];
        v[0] = v[i];
        v[i] = temp;

        m->trocas++;

        // Restaura o heap, desconsiderando o elemento extraído
        heapify(v, i, 0, m);
    }
}