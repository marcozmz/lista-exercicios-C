#include <stdio.h>

#define max 3

void lerVetorLinha(int vetorLinha[max]){
    for(int i = 0; i < max; i++){
        printf("Digite o valor do vetor linha [%d]: ",i);
        scanf("%d", &vetorLinha[i]);
    }
}

void lerVetorColuna(int vetorColuna[max]){
    for(int i = 0; i < max; i++){
        printf("Digite o valor do vetor coluna [%d]: ",i);
        scanf("%d", &vetorColuna[i]);
    }
}

void calcularMatriz(int vetorLinha[max], int vetorColuna[max], int matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            int valor = 0;
            valor = vetorLinha[i] * vetorColuna[j];
            matriz[i][j] = valor;
        }
    }
}

void exibirMatriz(int matriz[max][max]){
    printf("\nMatriz DNA:\n");
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            printf("| %d | ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matriz[max][max], vetorLinha[max], vetorColuna[max];

    lerVetorLinha(vetorLinha);
    lerVetorColuna(vetorColuna);

    calcularMatriz(vetorLinha, vetorColuna, matriz);

    exibirMatriz(matriz);

    return 0;
}