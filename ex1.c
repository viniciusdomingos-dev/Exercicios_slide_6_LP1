/*
1.
Crie um vetor de tamanho máximo fixo na função main, ex:
int vec[100];
Crie uma função "preenche()" que receba um vetor xs de inteiros, 
uma quantidade n e preencha o vetor xs com n números 
lidos do teclado:
void preenche (int* xs, int n);

Crie uma função media que receba um vetor xs, 
a quantidade de elementos n no vetor xs e retorne 
a média entre todos os valores do vetor.
Dentro das funções, use a notação de ponteiros 
em vez da de índices (* vs [])

Crie um programa que leia um número 
e preencha o vetor vec com essa quantidade 
de elementos e em seguida calcule a média dos 
valores do vetor.

*/
#include <stdio.h>

void preenche (int* xs, int n){ //void preenche(int* xs, int n) 
                                // == void preenche(int xs[], int n)
    for (int i = 0; i < n; i++){
        printf("Digite o valor da posicao %d: ", i+1);
        scanf("%d", (xs + i)); //(xs+i) = &xs[i] = endereço de memoria
    }

}

double media (int* xs, int n){
    double soma = 0;

    for (int i = 0; i < n; i++){
       soma = soma + *(xs + i); //*(xs + i) = xs[i] = valor guardado
    }

    double media = soma / n;

    return media;


}




int main() {
    int tam;
    int vec[100];

    printf("Digite o tamanho do seu vetor (1 a 100): ");
    scanf("%d", &tam);

    if (tam <= 0 || tam > 100) {
        printf("Tamanho invalido! Informe um valor entre 1 e 100.\n");
        return 1; // Encerra o programa indicando erro
    }

    preenche(vec, tam);
    double r = media(vec, tam);
    printf("Media dos valores do vetor: %.1f\n", r);

    return 0;
}