#include <stdio.h>

#define max 10

void iniciarVetor(int vetor[max]){
    for(int i = 0; i < max; i++){
        vetor[i] = 0;
    }
}

void lerVetor(int vetor[max]){
    for(int i = 0; i < max; i++){
        printf("Digite valores para o Vetor V posição %d: ", i);
        scanf("%d", &vetor[i]);
    }
}

int verificarVetor(int vetor[max], int vetorA[max], int vetorB[max]){
    int nulo = 0;

    for(int i = 0; i < max; i++){
        if(vetor[i] > 0){
            vetorA[i] = vetor[i];
        } else if(vetor[i] < 0){
            vetorB[i] = vetor[i];
        } else{
            nulo++;
        }
    }

    return nulo;
}

void exibirVetor(int vetor[max], int vetorA[max], int vetorB[max], int nulo){
    printf("\nVetor V:\n");
    for(int i = 0; i < max; i++){
        printf("%d | ", vetor[i]);
    }

    printf("\nVetor A:\n");
    for(int j = 0; j < max; j++){
        if(vetorA[j] != 0){
            printf("%d | ", vetorA[j]);
        }
    }
    
    printf("\nVetor B:\n");
    for(int y = 0; y < max; y++){
        if(vetorB[y] != 0){
            printf("%d | ", vetorB[y]);
        }
    }

    printf("\nNulos: %d\n", nulo);
}

int main(){
        int vetor[max], vetorA[max], vetorB[max], nulo = 0;

        iniciarVetor(vetor);
        iniciarVetor(vetorA);
        iniciarVetor(vetorB);
        
        lerVetor(vetor);
        nulo = verificarVetor(vetor, vetorA, vetorB);
        exibirVetor(vetor, vetorA, vetorB, nulo);

    return 0;
}