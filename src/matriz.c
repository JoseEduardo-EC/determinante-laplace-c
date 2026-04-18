#include <stdio.h>
#include <stdlib.h>
#include "matriz.h"

//Função que que cria uma matriz quadrada de tamanho nxn de forma dinámica.
//Ou seja, um vetor de vetores
int **criar_matrix(int n){
    int **matriz;                       //Ponteiro para ponteiro
    matriz = malloc(n * sizeof(int*));  //Alocando um array, de n posições, que vai aramazenar os ponteiros.
                                        //ou seja, a quantidade de linhas da matriz

    for(int i = 0; i < n; i++){         
                                        //Alocando os elementos de cada linha das matrizes, ou seja, as colunas
        matriz[i] = malloc(n * sizeof(int));
    }
    //Retorna o ponteiro para o array com os ponteiros para a submatriz
    return matriz;
}

void ler_matriz(int **matriz, int n){
    //Lendo os elementos da matriz do teclado e armazenando na posição ij
    for(int i = 0; i < n; i++){
        int valor;
        for(int j = 0; j < n; j++){
            scanf("%d", &valor);
            matriz[i][j] = valor;
        }
    }

}


//Função que libera a memória alocada na criação de matrizes dinámicas.
void liberar_matriz(int **matriz, int n){
    for(int i = 0; i < n; i++){
        free(matriz[i]);        //Primeiro libera os arrays das colunas
    }
    free(matriz);               //Depois libera o array que continha os ponteiros
}


//Função que imprimi na tela as matrizes.
void imprimir_matriz(int **matriz, int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}
