#include <stdio.h>

#define max 3

void iniciarTabuleiro(char matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            matriz[i][j] = '#';
        }
    }
}

void exibirTabuleiro(char matriz[max][max]){
    printf("\nTabuleiro:\n");
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            printf("| %c ", matriz[i][j]);
        }
        printf("|\n");
    }
    printf("\n");
}

void comerChocolate(char matriz[max][max], int linha, int coluna){
    for(int i = linha; i < max; i++){
        for(int j = coluna; j < max; j++){
            matriz[i][j] = ' ';
        }
    }
}

int temChocolate(char matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            if(matriz[i][j] == '#'){
                return 1;
            }
        }
    }
    return 0;
}

int main(){
    char matriz[max][max];
    char jogadorAtual = 'A';
    int linha, coluna;
    int jogoAtivo = 1;

    iniciarTabuleiro(matriz);

    while(jogoAtivo == 1){
        exibirTabuleiro(matriz);

        if(temChocolate(matriz) == 0){
            if(jogadorAtual == 'A'){
                printf("Fim de jogo! Jogador B venceu!\n");
            } else {
                printf("Fim de jogo! Jogador A venceu!\n");
            }
            jogoAtivo = 0;
            break;
        }

        printf("Jogador %c, digite linha e coluna (1 a %d): ", jogadorAtual, max);
        scanf("%d %d", &linha, &coluna);

        linha--;
        coluna--;

        if(linha < 0 || linha >= max || coluna < 0 || coluna >= max){
            printf("Posição inválida! Tente de novo.\n");
        }
        else if(matriz[linha][coluna] == ' '){
            printf("Esse pedaço já foi comido! Escolha outro.\n");
        }
        else{
            comerChocolate(matriz, linha, coluna);

            if(jogadorAtual == 'A'){
                jogadorAtual = 'B';
            } else {
                jogadorAtual = 'A';
            }
        }
    }

    return 0;
}
