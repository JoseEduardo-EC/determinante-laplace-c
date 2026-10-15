# Projeto Laplace

1. [Sobre](#sobre)
2. [Requisitos](#requisitos)
3. [Estrutura do repositório](#estrutura-do-repositório)
4. [Compilação e execução](#compilação-e-execução)
5. [Team](#team)

## Sobre

Este projeto implementa o cálculo do determinante de matrizes quadradas utilizando o **método de expansão de Laplace**, por meio da linguagem C.

O desenvolvimento tem como objetivo aplicar conceitos fundamentais de programação e matemática, explorando a manipulação de matrizes, alocação dinâmica de memória e recursividade.

O projeto possui foco nos seguintes conceitos:

- Programação na linguagem C;
- Manipulação de matrizes quadradas;
- Alocação e liberação dinâmica de memória;
- Modularização do código em arquivos `.c` e `.h`;
- Recursividade para o cálculo de determinantes;
- Utilização do Makefile para automatizar a compilação.

### Funcionalidades

1. **Leitura de matrizes:** permite informar os elementos de uma matriz quadrada.
2. **Exibição de matrizes:** apresenta a matriz informada no terminal.
3. **Criação de submatrizes:** gera as submatrizes necessárias para a expansão de Laplace.
4. **Cálculo do determinante:** calcula o determinante de matrizes quadradas utilizando expansão pela primeira linha e chamadas recursivas.
5. **Gerenciamento de memória:** aloca e libera a memória utilizada pelas matrizes dinamicamente.

## Requisitos

1. GNU Make para executar o Makefile;
2. Terminal para entrada de dados e visualização dos resultados;
3. Conhecimentos básicos de linguagem C, matrizes e determinantes.

## Estrutura do repositório

### Diretórios e arquivos principais

1. `src/`: contém os arquivos de código-fonte do projeto.
2. `include/`: contém os arquivos de cabeçalho (`.h`) com as declarações das funções.
3. `Makefile`: contém as regras utilizadas para compilar e executar o projeto.

### Diretórios gerados com o Makefile

1. `obj/`: armazena os arquivos objeto (`.o`) gerados durante a compilação.
2. `bin/`: armazena o executável gerado pelo processo de compilação.

### Exemplo de organização

```text
Laplace/
├── src/
│   ├── main.c
│   ├── matriz.c
│   └── determinante.c
├── include/
│   ├── matriz.h
│   └── determinante.h
├── obj/
├── bin/
├── Makefile
├── .gitignore
└── README.md
```

**Descrição dos arquivos:**

- `main.c`: ponto de entrada do programa, responsável por coordenar a execução.
- `matriz.c`: implementa as funções de criação, leitura, impressão e liberação de matrizes.
- `determinante.c`: implementa a criação de submatrizes e o cálculo recursivo do determinante pelo método de Laplace.
- `matriz.h`: declara as funções relacionadas à manipulação de matrizes.
- `determinante.h`: declara as funções relacionadas ao cálculo do determinante.

## Compilação e execução

A compilação é automatizada por meio de um `Makefile`, que cria os diretórios necessários, compila os arquivos-fonte e gera o executável em `bin/`.

### 1. Compilar o projeto

Na raiz do repositório, execute:

```bash
make
```

### 2. Executar o programa

Para compilar e executar o programa em sequência, utilize:

```bash
make run
```

Alternativamente, execute diretamente o binário gerado:

```bash
./bin/app
```

### 3. Limpar os arquivos gerados

Para remover os arquivos objeto e o executável, execute:

```bash
make clean
```

Os diretórios `obj/` e `bin/` poderão ser recriados automaticamente na próxima compilação.

## Team

- **Desenvolvedor:** José Eduardo
