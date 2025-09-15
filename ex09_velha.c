#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 3

void iniciarTabuleiro(char tabuleiro[TAM][TAM]){
    for(int i = 0; i < TAM; i++){
        for(int j = 0; j < TAM; j++){
            tabuleiro[i][j] = ' ';
        }
    }
}

void imprimirTabuleiro(char tabuleiro[TAM][TAM]) {
    printf("\n");
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf(" %c ", tabuleiro[i][j]);
            if (j < TAM - 1) printf("|");
        }
        printf("\n");
        if (i < TAM - 1) printf("---+---+---\n");
    }
    printf("\n");
}

int verificarVitoria(char tabuleiro[TAM][TAM], char jogador) {
    // Linhas
    for (int i = 0; i < TAM; i++) {
        if (tabuleiro[i][0] == jogador && tabuleiro[i][1] == jogador && tabuleiro[i][2] == jogador)
            return 1;
    }
    // Colunas
    for (int j = 0; j < TAM; j++) {
        if (tabuleiro[0][j] == jogador && tabuleiro[1][j] == jogador && tabuleiro[2][j] == jogador)
            return 1;
    }
    // Diagonais
    if (tabuleiro[0][0] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][2] == jogador)
        return 1;
    if (tabuleiro[0][2] == jogador && tabuleiro[1][1] == jogador && tabuleiro[2][0] == jogador)
        return 1;

    return 0;
}

int tabuleiroCheio(char tabuleiro[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (tabuleiro[i][j] == ' ') return 0;
        }
    }
    return 1;
}

int main() {
    char tabuleiro[TAM][TAM];
    int linha, coluna;
    int jogadaValida;

    srand(time(NULL));
    char jogador;

    if (rand() % 2 == 0) {
        jogador = 'X';
        printf("Sorteio: Jogador X começa!\n");
    } else {
        jogador = 'O';
        printf("Sorteio: Jogador O começa!\n");
    }

    iniciarTabuleiro(tabuleiro);

    while (1) {
        imprimirTabuleiro(tabuleiro);

        printf("Jogador %c, informe linha e coluna (1-3): ", jogador);
        scanf("%d %d", &linha, &coluna);

        linha--;
        coluna--;

        jogadaValida = (linha >= 0 && linha < TAM && coluna >= 0 && coluna < TAM && tabuleiro[linha][coluna] == ' ');

        if (!jogadaValida) {
            printf("Jogada inválida! Tente novamente.\n");
            continue;
        }

        tabuleiro[linha][coluna] = jogador;

        if (verificarVitoria(tabuleiro, jogador)) {
            imprimirTabuleiro(tabuleiro);
            printf("Jogador %c venceu! Parabéns!\n", jogador);
            break;
        }

        if (tabuleiroCheio(tabuleiro)) {
            imprimirTabuleiro(tabuleiro);
            printf("Empate! O tabuleiro está cheio.\n");
            break;
        }

        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    return 0;
}