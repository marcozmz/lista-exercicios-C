#include <stdio.h>
#include <ctype.h>

#define lin 4
#define col 5

void lerMatriz(char matriz[lin][col]){
    for(int i = 0; i < lin; i++){
        for(int j = 0; j < col; j++){
            char base;
            do {
                printf("Digite a base DNA [%d][%d]: ", i, j);
                scanf(" %c", &base);
                base = toupper(base);
            } while(base != 'A' && base != 'C' && base != 'G' && base != 'T');

            matriz[i][j] = base;
        }
    }
}

void exibirMatriz(char matriz[lin][col]){
    printf("\nMatriz DNA:\n");
    for(int i = 0; i < lin; i++){
        for(int j = 0; j < col; j++){
            printf("| %c | ", matriz[i][j]);
        }
        printf("\n");
    }
}

void verificarMatriz(char matriz[lin][col]){
    char base;
    int qntContar;

    do {
        printf("\nQual base quer verificar: ");
        scanf(" %c", &base);
        base = toupper(base);
    } while(base != 'A' && base != 'C' && base != 'G' && base != 'T');

    printf("\nDigite a quantidade mínima de vezes que a base deve aparecer em cada linha: ");
    scanf("%d", &qntContar);

    for(int i = 0; i < lin; i++){
        int cont = 0;
        for(int j = 0; j < col; j++){
            if(matriz[i][j] == base){
                cont++;
            }
        }

        if(cont > qntContar){
            printf("\nNa linha %d possuem mais de %d %c\n", i+1, qntContar, base);
        }
    }
}

int main() {
    char matriz[lin][col];

    lerMatriz(matriz);
    exibirMatriz(matriz);
    verificarMatriz(matriz);

    return 0;
}
