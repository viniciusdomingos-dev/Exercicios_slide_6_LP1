#include <stdio.h>

int main() {
    int vet[5];
    int I;

    
    for (int i = 0; i < 5; i++) {
        printf("Digite o valor da posicao %d: ", i); 
        scanf("%d", &vet[i]); // lendo os 5 valores
    }

    printf("\nVetor atual:\n|");
    for (int i = 0; i < 5; i++) {
        printf(" %d |", vet[i]);
    }

    printf("\n\nDigite o indice I que deseja remover (0 a 4): ");
    scanf("%d", &I);     // escolhendo o indice para remover


    if (I < 0 || I >= 5) {
        printf("Indice invalido! Escolha um valor entre 0 e 4.\n");
        return 1;
    }

    
    for (int i = I; i < 4; i++) {
        vet[i] = vet[i + 1];
    }

    vet[4] = 0;

    printf("\nApos remover I=%d:\n|", I);
    for (int i = 0; i < 5; i++) {
        printf(" %d |", vet[i]);
    }
    printf("\n");

    return 0;
}