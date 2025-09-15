#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define max 8

void iniciarMatriz(int matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            matriz[i][j] = 0;
        }
    }
}

void gerarMatriz(int matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            matriz[i][j] = rand() % 2;
        }
    }
}

void exibirMatriz(int matriz[max][max]){
    printf("\nMatriz:\n");
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            if(matriz[i][j] == 1)
                printf("X ");
            else
                printf("  ");
        }
        printf("\n");
    }
}

void calcularSimilaridade(int matriz[max][max], int matrizComparacao[max][max]){
    int igual = 0;

    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            if(matriz[i][j] == matrizComparacao[i][j]){
                igual++;
            }
        }
    }

    float similaridade = (igual * 100.0) / (max * max);
    printf("\nA similaridade das matrizes é %.2f%%\n", similaridade);
}

int main() {
    srand(time(NULL));
    
    int matriz[max][max], matrizComparacao[max][max];

    iniciarMatriz(matriz);
    iniciarMatriz(matrizComparacao);

    gerarMatriz(matriz);
    gerarMatriz(matrizComparacao);

    exibirMatriz(matriz);
    exibirMatriz(matrizComparacao);

    calcularSimilaridade(matriz, matrizComparacao);

    return 0;
}
