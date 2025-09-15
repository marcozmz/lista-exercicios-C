#include <stdio.h>

#define max 5

void iniciarVetor(int vetor[max]){
    for(int i = 0; i < max; i++){
        vetor[i] = 0;
    }
}

void lerMatriz(int matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            printf("Digite o valor [%d] [%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void criarVetor(int vetor[max], int matriz[max][max]){
    for(int i = 0; i < max; i++){
        int soma = 0;
        for(int j = 0; j < max; j++){
            soma += matriz[i][j];
        }
        vetor[i] = soma;
    }
}

void exibirVetor(int vetor[max]){
    printf("\nVetor: ");
    for(int i = 0; i < max; i++){
        printf("%d | ", vetor[i]);
    }
}

int main() {

    int matriz[max][max], vetor[max];

    iniciarVetor(vetor);

    lerMatriz(matriz);
    criarVetor(vetor, matriz);

    exibirVetor(vetor);

return 0;
}