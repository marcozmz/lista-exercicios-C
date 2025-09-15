#include <stdio.h>

#define max 10

void lerMatriz(int matriz[max][max]){
    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            printf("Digite o valor [%d] [%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

int calcularTraco(int matriz[max][max]){
    int total = 0;

    for(int i = 0; i < max; i++){
        for(int j = 0; j < max; j++){
            if(i == j){
                total += matriz[i][j];
            }
        }
    }

    return total;
}

int main() {
    int matriz[max][max], total = 0;

    lerMatriz(matriz);
    total = calcularTraco(matriz);

    printf("O traço da matriz é: %d\n", total);

return 0;
}