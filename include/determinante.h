#ifndef DETERMINANTE_H
#define DETERMINANTE_H

//Função que vai criar a minha submatriz, removendo a linha i coluna j
int **criar_submatriz(int **matriz, int n, int linha, int coluna);

//Função recursiva que faz o desenvolvimento de laplace
int laplace(int **matriz, int n);

#endif