#include <stdio.h>
#include <stdlib.h>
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

    // 3. Criando Matrizes de Sobreposição (5x5): Cone, Cruz, Octaedro
    // 3.1. Cone: (2,2) até (6,6)
    int cone[5][5]; //Matriz do Cone, que será sobreposta ao tabuleiro para pintar a forma do cone
    int centro=2; //Centro do cone na matriz de sobreposição
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            // Lógica do Cone
            // Pinta se a coluna j estiver dentro do intervalo [centro - i, centro + i]
            // Mas sós até a linha do meio (i<=centro), garantindo que não gere outra figura
            if(i<=centro && j>=(centro-i) && j<=(centro+i)){
                cone[i][j] = 1; //Atribuindo '1' para as posições do cone
            } else {
                cone[i][j] = 0; //Atribuindo '0' para as posições fora do cone, água
            }
        }
    }

    // 3.2. Cruz: (2,5) até (6,9)
    int cruz[5][5]; //Matriz da Cruz, que será sobreposta ao tabuleiro para pintar a forma da cruz
    //Determinando o centro da cruz na matriz de sobreposição
    int centro_linha_cruz = 2;
    int centro_coluna_cruz = 2;
    for (int i=0; i<5; i++){
        for (int j=0; j<5; j++){
            // Lógica da Cruz
            // Pinta se a linha for a do meio (i==centro) ou se a coluna for a do meio (j==centro)
            if(i==centro_linha_cruz || j==centro_coluna_cruz){
                cruz[i][j] = 1; //Atribuindo '1' para as posições da cruz
            } else {
                cruz[i][j] = 0; //Atribuindo '0' para as posições fora da cruz, água
            }
        }
    }

    // 3.3. Octaedro: (5,5) até (9,9)
    int octaedro[5][5]; //Matriz do Octaedro, que será sobreposta ao tabuleiro para pintar a forma do octaedro
    //Centro do octaedro na matriz de sobreposição
    int centro_linha_octaedro = 2;
    int centro_coluna_octaedro = 2;
    int raio_octaedro = 2; //Raio do octaedro, que define a distância máxima dos pontos em relação ao centro para serem pintados
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            // Lógica do Octaedro
            // Pintar se a soma da distância vertical (abs(i-centro)) e horizontal (abs(j-centro)) for menor ou igual ao raio
            if(abs(i-centro_linha_octaedro) + abs(j-centro_coluna_octaedro) <= raio_octaedro){ //Abs é a função de valor absoluto, que garante que a distância seja sempre positiva, independentemente da posição em relação ao centro
                octaedro[i][j] = 1; //Atribuindo '1' para as posições do octaedro
            } else {
                octaedro[i][j] = 0; //Atribuindo '0' para as posições fora do octaedro, água
            }
        }
    }

    // 3.4. Integrar Habilidade ao Tabuleiro (Passo Novo - Nível Mestre)
    // 3.4.1. CONE
    
    int origem_linha_cone = 4;  // Coordenada escolhida para o centro do ataque (Linha 5 visual)
    int origem_coluna_cone = 4; // Coordenada escolhida para o centro do ataque (Coluna E visual)
    int centro_matriz_cone = 2; // O centro da matriz 5x5 é o índice 2

    // Percorrer a matriz da habilidade (5x5) para transferir para o tabuleiro
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            
            // Verificar se naquela posição da matriz de habilidade existe efeito (valor 1)
            if(cone[i][j] == 1){
                
                // Cálculo da Coordenada Relativa:
                // Posição no Tabuleiro = Ponto de Origem + (Deslocamento em relação ao centro da matriz 5x5)
                int tabuleiro_x = origem_linha_cone + (i - centro_matriz_cone);
                int tabuleiro_y = origem_coluna_cone + (j - centro_matriz_cone);

                // Verificação de Limites (Obrigatória):
                // Garante que o desenho não "vaze" para fora do tabuleiro (índices negativos ou > 9)
                if(tabuleiro_x >= 0 && tabuleiro_x < LINHAS && 
                   tabuleiro_y >= 0 && tabuleiro_y < COLUNAS){
                    
                    // Aplica o efeito visual no tabuleiro (Usando '5' para diferenciar de navio e água)
                    tabuleiro[tabuleiro_x][tabuleiro_y] = 5; // Área afetada
                }
            }
        }
    }

    // 3.4.2. CRUZ
    int origem_linha_cruz = 7;  // Coordenada escolhida para o centro do ataque (Linha 5 visual)
    int origem_coluna_cruz = 7; // Coordenada escolhida para o centro do ataque (Coluna E visual)
    int centro_matriz_cruz = 2; // O centro da matriz 5x5 é o índice 2

    // Percorrer a matriz da habilidade (5x5) para transferir para o tabuleiro
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            
            // Verificar se naquela posição da matriz de habilidade existe efeito (valor 1)
            if(cruz[i][j] == 1){
                
                // Cálculo da Coordenada Relativa:
                // Posição no Tabuleiro = Ponto de Origem + (Deslocamento em relação ao centro da matriz 5x5)
                int tabuleiro_x = origem_linha_cruz + (i - centro_matriz_cruz);
                int tabuleiro_y = origem_coluna_cruz + (j - centro_matriz_cruz);

                // Verificação de Limites (Obrigatória):
                // Garante que o desenho não "vaze" para fora do tabuleiro (índices negativos ou > 9)
                if(tabuleiro_x >= 0 && tabuleiro_x < LINHAS && 
                   tabuleiro_y >= 0 && tabuleiro_y < COLUNAS){
                    
                    // Aplica o efeito visual no tabuleiro (Usando '5' para diferenciar de navio e água)
                    tabuleiro[tabuleiro_x][tabuleiro_y] = 5; // Área afetada
                }
            }
        }
    }

    // 3.4.3. OCTAEDRO
    int origem_linha_octaedro = 7;  // Coordenada escolhida para o centro do ataque (Linha 5 visual)
    int origem_coluna_octaedro = 1; // Coordenada escolhida para o centro do ataque (Coluna E visual)
    int centro_matriz_octaedro = 2; // O centro da matriz 5x5 é o índice 2

    // Percorrer a matriz da habilidade (5x5) para transferir para o tabuleiro
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            
            // Verificar se naquela posição da matriz de habilidade existe efeito (valor 1)
            if(octaedro[i][j] == 1){
                
                // Cálculo da Coordenada Relativa:
                // Posição no Tabuleiro = Ponto de Origem + (Deslocamento em relação ao centro da matriz 5x5)
                int tabuleiro_x = origem_linha_octaedro + (i - centro_matriz_octaedro);
                int tabuleiro_y = origem_coluna_octaedro + (j - centro_matriz_octaedro);

                // Verificação de Limites (Obrigatória):
                // Garante que o desenho não "vaze" para fora do tabuleiro (índices negativos ou > 9)
                if(tabuleiro_x >= 0 && tabuleiro_x < LINHAS && 
                   tabuleiro_y >= 0 && tabuleiro_y < COLUNAS){
                    
                    // Aplica o efeito visual no tabuleiro (Usando '5' para diferenciar de navio e água)
                    tabuleiro[tabuleiro_x][tabuleiro_y] = 5; // Área afetada
                }
            }
        }
    }

    // 4. Exibindo o Tabuleiro

    int linha[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Cabeçalho das linhas

    printf("    > TABULEIRO DE BATALHA NAVAL <\n");
    printf("(0 = Água; 3 = Navio; 5 = Habilidade)\n"); //Legenda para interpretação dos valores do tabuleiro
    printf("\n"); //Linha em branco para separar a legenda do tabuleiro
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