# análise dos algoritmos de ordenação

## insertion sort

### critério de movimentação

Cada deslocamento de um elemento para a direita é contado como uma movimentação.
A cópia final da chave para sua disposição correta não é contabilizada.

### melhor caso
Quando o vetor já está ordenado, o insertion sort realiza n - 1 comparações e nenhuma movimentação.
O bubble sort com otimização de parada antecipada também realiza n - 1 comparações nesse cenário.

## merge sort

### critério de movimentação
no merge sort, consideramos como movimentação cada elemento copiado do vetor auxiliar de volta para o vetor original.
as cópias realizada para preencher o vetor auxiliar não são contabilizadas.

### estabilidade
O algoritmo usa a condição v[i] <= v[j] durante a intercalação. Dessa maneira, quando dois elementos são iguais, o elemento da metade esquerda é escolhido primeiro, preservando a estabilidade do algoritmo.
