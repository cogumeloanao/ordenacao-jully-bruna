Ordenação em C - Jully e Bruna
Integrantes: BRUNA MARIA DE SOUSA COSTA e JULLY KAYLANE FURTADO SOARES

Sobre o projeto

## Sobre o projeto
Implementação e análise experimental de seis algoritmos de ordenação (Bubble, Selection, Insertion, Merge, Quick e Heap) em C, com testes automatizados, cobertura de código, análise estática e profiling.

## Como compilar e executar

Para compilar o projeto: make

Para executar os seis algoritmos com 50.000 elementos: ./sort_main 50000

Para executar somente o Quick Sort: ./sort_main 50000 quick

## Testes e ferramentas

Os seguintes comandos são utilizados para verificar e analisar o projeto:

make test,
make coverage,
make bench
make profile
make cppcheck

## Documentação

- [Análise experimental](docs/analise.md) · [Cobertura](docs/cobertura.md)
- [Profiling](docs/perfil.md) · [cppcheck](docs/cppcheck.md)
- Vídeo: https://www.youtube.com/watch?v=aFYeVe_n4u4

## Warnings

Durante a compilação, são utilizadas as opções -Wall e -Wextra para identificar possíveis avisos no código.