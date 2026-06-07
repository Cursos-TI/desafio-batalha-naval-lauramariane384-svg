#include <stdio.h>

// Desafio Batalha Naval - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de Batalha Naval.
// Siga os comentários para implementar cada parte do desafio.

int main () {
    // Nível Novato - Posicionamento dos Navios
    // Sugestão: Declare uma matriz bidimensional para representar o tabuleiro (Ex: int tabuleiro[5][5];).
    // Sugestão: Posicione dois navios no tabuleiro, um verticalmente e outro horizontalmente.
    // Sugestão: Utilize `printf` para exibir as coordenadas de cada parte dos navios.
    int tabuleiro[10][10]; // Declaração do tabuleiro de batalha naval
    int navioHorizontal[3] = {3, 3, 3}; // Array para representar um navio horizontal de tamanho 3
    int navioVertical[3] = {3, 3, 3}; // Array para representar um navio vertical de tamanho 3

    int i, j;

    // Inicializando o tabuleiro com 0 (representando água)
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // Coordenadas iniciais
    int linhaH = 2; // Linha para o navio horizontal
    int colunaH = 1; // Coluna para o navio horizontal

    int linhaV = 5; // Linha para o navio vertical
    int colunaV = 4; // Coluna para o navio vertical

    // Colocando o navio horizontal no tabuleiro
    for (i = 0; i < 3; i++) {
        tabuleiro[linhaH][colunaH + i] = navioHorizontal[i]; // Marcando a posição do navio horizontal com 1
    }

    // Colocando o navio vertical no tabuleiro
    for (i = 0; i < 3; i++) {
        tabuleiro[linhaV + i][colunaV] = navioVertical[i]; // Marcando a posição do navio vertical com 1
    }


    // Nível Aventureiro - Expansão do Tabuleiro e Posicionamento Diagonal
    // Sugestão: Expanda o tabuleiro para uma matriz 10x10.
    // Sugestão: Posicione quatro navios no tabuleiro, incluindo dois na diagonal.
    // Sugestão: Exiba o tabuleiro completo no console, mostrando 0 para posições vazias e 3 para posições ocupadas.
    int navioDiagonal1[3] = {3, 3, 3}; // Array para representar um navio diagonal de tamanho 3
    int navioDiagonal2[3] = {3, 3, 3};

    // Coordenadas para o navio diagonal 1
    int linhaD1 = 0; // Linha para o navio diagonal 1
    int colunaD1 = 6; // Coluna para o navio diagonal 1
    // Coordenadas para o navio diagonal 2
    int linhaD2 = 7; // Linha para o navio diagonal 2
    int colunaD2 = 7; // Coluna para o navio diagonal 2

    // Colocando o navio diagonal 1 no tabuleiro
    for (i = 0; i < 3; i++) {
        tabuleiro[linhaD1 + i][colunaD1 + i] = navioDiagonal1[i]; // Marcando a posição do navio diagonal 1 com 1
    }

    // Colocando o navio diagonal 2 no tabuleiro
    for (i = 0; i < 3; i++) {
        tabuleiro[linhaD2 + i][colunaD2 + i] = navioDiagonal2[i]; // Marcando a posição do navio diagonal 2 com 1
    }

    // Imprimindo o tabuleiro
    printf("Tabuleiro de Batalha Naval:\n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }


    // Nível Mestre - Habilidades Especiais com Matrizes
    // Sugestão: Crie matrizes para representar habilidades especiais como cone, cruz, e octaedro.
    // Sugestão: Utilize estruturas de repetição aninhadas para preencher as áreas afetadas por essas habilidades no tabuleiro.
    // Sugestão: Exiba o tabuleiro com as áreas afetadas, utilizando 0 para áreas não afetadas e 1 para áreas atingidas.

    // Exemplos de exibição das habilidades:
    // Exemplo para habilidade em cone:
    // 0 0 1 0 0
    // 0 1 1 1 0
    // 1 1 1 1 1
    
    // Exemplo para habilidade em octaedro:
    // 0 0 1 0 0
    // 0 1 1 1 0
    // 0 0 1 0 0

    // Exemplo para habilidade em cruz:
    // 0 0 1 0 0
    // 1 1 1 1 1
    // 0 0 1 0 0

    int cone [5][5];
    int cruz [5][5];
    int octaedro [5][5];

    int tamanhoHabilidade = 5; // Tamanho da área afetada pela habilidade
    int centro = tamanhoHabilidade / 2; // Centro da habilidade

    //Criando matriz do Cone
    for (i = 0; i < tamanhoHabilidade; i++) {
        for (j = 0; j < tamanhoHabilidade; j++) {
            if (j >= centro - i && j <= centro + i) {
                cone[i][j] = 1; // Marcando a área afetada pelo cone
            } else {
                cone[i][j] = 0; // Marcando a área não afetada
            }
        }
    }

    //Criando matriz da Cruz
    for (i = 0; i < tamanhoHabilidade; i++) {
        for (j = 0; j < tamanhoHabilidade; j++) {
            if (i == centro || j == centro) {
                cruz[i][j] = 1; // Marcando a área afetada pela cruz
            } else {
                cruz[i][j] = 0; // Marcando a área não afetada
            }
        }
    }

    //Criando matriz do Octaedro
    for (i = 0; i < tamanhoHabilidade; i++) {
        for (j = 0; j < tamanhoHabilidade; j++) {
            int distanciaLinha = i - centro;
            int distanciaColuna = j - centro;

            if (distanciaLinha < 0) {
                distanciaLinha = -distanciaLinha;
            }
            if (distanciaColuna < 0) {
                distanciaColuna = -distanciaColuna;
            }
            if (distanciaLinha + distanciaColuna <= centro) {
                octaedro[i][j] = 1;
            } else {
                octaedro[i][j] = 0;
            }
        }
    }

    //Coordenadas de origem das habilidades no tabuleiro
    int linhaCone = 1;
    int colunaCone = 2;

    int linhaCruz = 5;
    int colunaCruz = 6;

    int linhaOctaedro = 7;
    int colunaOctaedro = 2;

    // Aplicando o cone no tabuleiro
    for (i = 0; i < tamanhoHabilidade; i++) {
        for (j = 0; j < tamanhoHabilidade; j++) {
            int linhaTabuleiro = linhaCone + i;
            int colunaTabuleiro = colunaCone + j - centro;

            if(
                linhaTabuleiro >= 0 && linhaTabuleiro < 10 &&
                colunaTabuleiro >= 0 && colunaTabuleiro < 10 &&
                cone[i][j] == 1
            ) {
                if (tabuleiro[linhaTabuleiro][colunaTabuleiro] == 0) {
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 5; // Marcando a área atingida pelo cone com 5
                }
            }
        }
    }

    // Aplicando a cruz no tabuleiro
    for (i = 0; i < tamanhoHabilidade; i++) {
        for (j = 0; j < tamanhoHabilidade; j++) {
            int linhaTabuleiro = linhaCruz + i - centro;
            int colunaTabuleiro = colunaCruz + j - centro;

            if(
                linhaTabuleiro >= 0 && linhaTabuleiro < 10 &&
                colunaTabuleiro >= 0 && colunaTabuleiro < 10 &&
                cruz[i][j] == 1
            ) {
                if (tabuleiro[linhaTabuleiro][colunaTabuleiro] == 0) {
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 5; // Marcando a área atingida pela cruz com 5
                }
            }
        }
    }

    // Aplicando o octaedro no tabuleiro
    for (i = 0; i < tamanhoHabilidade; i++) {
        for (j = 0; j < tamanhoHabilidade; j++) {
            int linhaTabuleiro = linhaOctaedro + i - centro;
            int colunaTabuleiro = colunaOctaedro + j - centro;

            if(
                linhaTabuleiro >= 0 && linhaTabuleiro < 10 &&
                colunaTabuleiro >= 0 && colunaTabuleiro < 10 &&
                octaedro[i][j] == 1
            ) {
                if (tabuleiro[linhaTabuleiro][colunaTabuleiro] == 0) {
                    tabuleiro[linhaTabuleiro][colunaTabuleiro] = 5; // Marcando a área atingida pelo octaedro com 5
                }
            }
        }
    }

    // Imprimindo o tabuleiro com as habilidades aplicadas
    printf("\nTabuleiro com Habilidades Especiais:\n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
