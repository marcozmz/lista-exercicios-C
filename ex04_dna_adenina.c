#include <stdio.h>
#include <ctype.h>

#define lin 4
#define col 9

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
    for(int i = 0; i < lin; i++){
        int contA = 0;
        for(int j = 0; j < col; j++){
            if(matriz[i][j] == 'A'){
                contA++;
            }
        }

        if(contA > 4){
            printf("\nNa linha %d possuem mais de 4 Adeninas\n", i+1);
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
