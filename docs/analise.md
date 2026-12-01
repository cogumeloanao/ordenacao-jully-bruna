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

### complexidade
o merge Srot possui complexidade 0(n long n) nos casos melhor, médio e pior.

# Heap sort

## construção do heap

o algoritmo utiliza um max-heap, no qual cada nó possui valor maior ou igual ao s seus filhos.
a construção começa pelo últmo nó que possui filhos e segue até a raiz, utilizando a operação heapify.

## contagem de métricas

as comparações contabilizam as verificações entre os valores dos nós pais e filhos.

as trocas contabilizam as operações realizadas durante a construção do heap e durante a extração dos maiores elementos.

### complexidade

o heap sort possui complexidade 0(n log n) nos casos melhor, médio e pior

sua complexidade espacial auxiliar é 0(1) nesta implementação, pois a ordenação é realizada diretamente no vetor.