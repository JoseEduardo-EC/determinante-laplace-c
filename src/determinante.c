#include <stdio.h>
#include "determinante.h"
#include "matriz.h"

//Função que vai criar a minha submatriz, removendo a linha i coluna j
int **criar_submatriz(int **matriz, int n, int linha, int coluna){
    int **sub_mat = criar_matrix(n-1);     //Alocando espaço para aminha matriz

    int sub_i = 0;
    for (int i = 0; i < n; i++){
        if(i == linha) continue;          //Caso eu esteja na linha que quero excluir ele vai pular essa interação e ir pra próxima i++

        //So vem pra cá quando não entra no if
        //Criar o sub_j dentro do for porque ele sempre tem que zerar para cada i
        int sub_j = 0;
        for (int j = 0; j < n; j++){
            if(j == coluna) continue;     //Caso eu esteja na coluna que quero excluir ele vai pular essa interação e ir pra próxima j++

            //Passar os elementos da posição ij da matriz para a submatriz na posição sub_i e sub_j
            sub_mat[sub_i][sub_j] = matriz[i][j];
            //AVança para a próxima coluna
            sub_j++;
        }
        //Avança para a próxima linha da submatriz
        sub_i++;                      
    }
    //Retorna o ponteiro para o array com os ponteiros para a submatriz
    return sub_mat;      
}

//Função recursiva que faz o desenvolvimento de laplace
int laplace(int **matriz, int n){
    //Se a matriz for de tamanho 1x1, o determinante é o próprio elemento
    //So pode entrar aqui se o valor inicial de n for = 1
    if (n == 1) return matriz[0][0];

    //Se n = 2, o dterminante é a multiplicação da diagonal principal - diagonal secundária
    if (n == 2) return (matriz[0][0] * matriz[1][1]) -
                        (matriz[0][1] * matriz[1][0]);

    int det = 0;
    //Como sempre será a primeira linha como pivo a ser utilizada, a matriz precissara andar apenas na coluna
    for (int j = 0; j < n; j++){   
        int sinal = (j % 2 == 0) ? 1 : -1;  //Se a coluna for par sinal positivo, s enão negativo
        int valor = matriz[0][j];           //So vou andar em j, então posso fixar a linha
        int **submatriz = criar_submatriz(matriz, n, 0, j);
        //Formula: elemento[i][j] * sinal * dterminante da matriz removendo a linha i coluna j
        det += valor * sinal * laplace(submatriz, n-1);
        
        liberar_matriz(submatriz, n-1);     //Libera cada submatriz criada durante o for
    }    
    //Valor do determinante
    return det;
}