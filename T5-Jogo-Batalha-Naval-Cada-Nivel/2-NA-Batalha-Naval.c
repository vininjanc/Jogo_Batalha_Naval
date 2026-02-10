/*
Situação Problema:
Fazer um código de batalha naval nível Aventureiro.

1. INÍCIO
    Criar navios na diagonal

2. PROCESSAMENTO
    Acrescentar os navios diagonáis usando loop de repetição, inspirados
    nos conceitos aprendidos no nível atual.

3. FIM
    Rever e acrescentar comentários ao código.

*/

#include <stdio.h>
#define LINHAS 10
#define COLUNAS 10

int main(){

    // 1. Declarando e inicializando um Tabuleiro 10x10, com loop 'for'
    int tabuleiro[LINHAS][COLUNAS];
    
    for (int i=0; i<LINHAS; i++){
        for (int j=0; j<COLUNAS; j++){
            tabuleiro[i][j] = 0; //Atribuindo '0' (água) para todas as posições do tabuleiro
        }
    }

    /* 2. Colocando os navios no tabuleiro: cada navio será representado por '3'
    e terá apenas 3 posições, ou seja, 3 índices preenchidos com '3' para cada um. */
    //  2.1. Navio Horizontal: linha 2 (índice 1), colunas D, E, F (linha fixa e coluna móvel)
    for (int i=3; i<=5; i++){
        tabuleiro[1][i] = 3; //Atribuindo '3' para as posições do navio horizontal
    }

    //  2.2. Navio vertical: índices 5, 6 e 7 (linhas 6, 7 e 8) e coluna I (linha móvel e coluna fixa)
    for (int j=5; j<=7; j++){
        tabuleiro[j][8] = 3; //Atribuindo '3' para as posições do navio vertical
    }

    //  2.3. Navio diagonal principal: posições (1,1), (2,2), (3,3)
    for (int k=1; k<4; k++){
        tabuleiro[k][k] = 3; //Atribuindo '3' para posições do navio na diagonal
    }

    //  2.4. Navio diagonal secundária: posições (6,3), (7,2), (8,1)
    for (int l=0; l<3; l++){
        tabuleiro[6+l][3-l] = 3; //Atribuindo valor '3' à diagonal secundária
    }
    
    // 3. Exibindo o Tabuleiro

    int linha[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Cabeçalho das linhas

    printf(" > TABULEIRO DE BATALHA NAVAL <\n");
    printf("    A  B  C  D  E  F  G  H  I  J\n"); // Cabeçalho das colunas da matriz, estético

    // Uso de loops aninhados com printf para impressão da matriz
    for(int j = 0; j < LINHAS; j++){ //Loop externo cuida das linhas (vertical)
        printf("%2d ", linha[j]); //Imprime as linhas do cabeçalho
        for (int i = 0; i < COLUNAS; i++){ //Loop interno cuida das colunas (horizontal)
            printf("%2d ", tabuleiro [j][i]); //Imprime os valores da matriz
        }
        printf("\n"); //Pula para a próxima linha após imprimir uma linha completa
    }
    return 0;
}