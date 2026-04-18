#ifndef MATRIZ_H
#define MATRIZ_H


//Função que que cria uma matriz quadrada de tamanho nxn de forma dinámica.
//Ou seja, um vetor de vetores
int **criar_matrix(int n);

//Função que ler os elementos da matriz pelo teclado
void ler_matriz(int **matriz, int n);

//Função que libera a memória alocada na criação de matrizes dinámicas.
void liberar_matriz(int **matriz, int n);

//Função que imprimi na tela as matrizes.
void imprimir_matriz(int **matriz, int n);


#endif