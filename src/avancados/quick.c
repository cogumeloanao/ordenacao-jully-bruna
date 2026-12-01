#include "../algoritmos.h"

/*
 * Particionamento de Hoare.
 * O pivô é escolhido pelo elemento do meio do trecho,
 * evitando utilizar sempre o primeiro ou o último elemento.
 */
static int particiona(int v[], int baixo, int alto, Metricas *m) {
    int pivo = v[baixo + (alto - baixo) / 2];

    int i = baixo;
    int j = alto;

    while (i <= j) {

        // Procura um elemento maior ou igual ao pivô.
        while (v[i] < pivo) {
            m->comparacoes++;
            i++;
        }
        m->comparacoes++;

        // Procura um elemento menor ou igual ao pivô.
        while (v[j] > pivo) {
            m->comparacoes++;
            j--;
        }
        m->comparacoes++;

        if (i <= j) {
            // Troca os elementos encontrados.
            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;

            m->trocas++;

            i++;
            j--;
        }
    }

    return i;
}

/* Função recursiva de ordenação */
static void ordena(int v[], int baixo, int alto, Metricas *m) {
    if (baixo >= alto) {
        return;
    }

    int p = particiona(v, baixo, alto, m);

    ordena(v, baixo, p - 1, m);
    ordena(v, p, alto, m);
}

/* Função pública */
void quickSort(int v[], int n, Metricas *m) {
    if (n < 2) {
        return;
    }

    ordena(v, 0, n - 1, m);
}