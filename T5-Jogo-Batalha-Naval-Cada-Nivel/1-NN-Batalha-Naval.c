/*
Situação Problema:
Fazer um código de batalha naval nível iniciante.

1. INÍCIO
    Declarar variáveis
        Definir matriz 10x10
        Definir posições de água como '0'
        Definir matriz para armazenar posições dos navios
            Navios serão representados por '3'
    Cada navio ocupará 3 posições consecutivas na matriz
        São dois navios, um array vertical e um array horizontal

2. PROCESSAMENTO
    Inicializar a matriz do tabuleiro com '0'
    Colocar os navios na matriz
        Determinar navio horizontal e navio vertical
    Exibir o tabuleiro na tela
        Mostrar linhas e colunas com letras e números



3. FIM
    Rever e acrescentar comentários ao código

*/

#include <stdio.h>

int main(){

    // 1. Declarando e inicializando um Tabuleiro 10x10
    int tabuleiro [10][10] = { //'0' representa a água
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
    };

    /* 2. Colocando os navios no tabuleiro: cada navio será representado por '3'
    e terá apenas 3 posições, ou seja, 3 índices preenchidos com '3' para cada um. */
    //  2.1. Navio Horizontal: índice 2 (linha 3), colunas D, E, F (linha fixa e coluna móvel)
    tabuleiro[2][3] = 3;
    tabuleiro[2][4] = 3;
    tabuleiro[2][5] = 3;

    //  2.2. Navio vertical: índices 5, 6 e 7 (linhas 6, 7 e 8) e coluna H (linha móvel e coluna fixa)
    tabuleiro[5][7] = 3;
    tabuleiro[6][7] = 3;
    tabuleiro[7][7] = 3;
    
    // 3. Exibindo o Tabuleiro

    int linha[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Cabeçalho das linhas

    printf(" > TABULEIRO DE BATALHA NAVAL <\n");
    printf("    A  B  C  D  E  F  G  H  I  J\n"); // Cabeçalho das colunas da matriz, estético

    // Uso de loops aninhados com printf para impressão da matriz
    for(int j = 0; j < 10; j++){ //Loop externo cuida das linhas (vertical)
        printf("%2d ", linha[j]); //Imprime as linhas do cabeçalho
        for (int i = 0; i < 10; i++){ //Loop interno cuida das colunas (horizontal)
            printf("%2d ", tabuleiro [j][i]); //Imprime os valores da matriz
        }
        printf("\n"); //Pula para a próxima linha após imprimir uma linha completa
    }
    return 0;
}