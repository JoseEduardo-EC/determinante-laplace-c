#include <stdio.h>
#include "matriz.h"
#include "determinante.h"

int main(){
    printf("Digite o tamanho da sua matriz quadrada: \n");
    int tamanho;
    scanf("%d", &tamanho);

    int **matriz = criar_matrix(tamanho);

    printf("Digite os elemento: \n");
    ler_matriz(matriz, tamanho);
    printf("\nSua matriz: \n");
    imprimir_matriz(matriz, tamanho);

    int det = laplace(matriz, tamanho);
    printf("\nO dterminante da matriz é: %d\n", det);

    return 0;
}