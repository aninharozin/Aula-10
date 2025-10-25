#include <stdio.h>
#include <stdlib.h> 

int main() {
    int *vetor;   
    int n, i;

    printf("Quantos numeros voce deseja digitar? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Quantidade invalida!\n");
        return 1;
    }

    vetor = (int*) malloc(n * sizeof(int));       // alocaçao dinamica

    if (vetor == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    printf("\nDigite os %d numeros:\n", n);
    for (i = 0; i < n; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\nNumeros pares digitados:\n");
    int encontrouPar = 0;
    for (i = 0; i < n; i++) {
        if (vetor[i] % 2 == 0) {
            printf("%d ", vetor[i]);
            encontrouPar = 1;
        }
    }

    if (!encontrouPar)
        printf("Nenhum numero par foi digitado.");

    printf("\n");

    free(vetor);

    return 0;
}

