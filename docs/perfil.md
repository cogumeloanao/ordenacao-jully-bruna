## Análise do Profiling

As funções dos algoritmos básicos, principalmente as operações de comparação e movimentação, tendem a dominar o tempo de execução, pois possuem complexidade \(O(n^2)\). Já os algoritmos avançados, como Merge Sort, Quick Sort e Heap Sort, apresentam complexidade \(O(n\log n)\), sendo geralmente mais rápidos para entradas grandes.

Isso está de acordo com a teoria da complexidade dos algoritmos.

O gprof não consegue medir bem o Quick Sort com \(n = 50000\) porque utiliza amostras em intervalos de aproximadamente 10 ms. Como o algoritmo pode terminar muito rapidamente, são obtidas poucas amostras, dificultando uma medição precisa.