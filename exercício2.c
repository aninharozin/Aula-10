#include <stdio.h>
#include <stdlib.h> 

int main() {
    int *vetor1, *vetor2, *vetorconcat;
    int n1, n2, i, j;

    printf("Digite o tamanho do primeiro vetor: ");
    scanf("%d", &n1);

    printf("Digite o tamanho do segundo vetor: ");
    scanf("%d", &n2);

    if (n1 <= 0 || n2 <= 0) {
        printf("Tamanho invalido!\n");
        return 1;
    }

    vetor1 = (int*) malloc(n1 * sizeof(int));
    vetor2 = (int*) malloc(n2 * sizeof(int));

    if (vetor1 == NULL || vetor2 == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    printf("\nDigite os %d elementos do primeiro vetor:\n", n1);
    for (i = 0; i < n1; i++) {
        printf("Vetor1[%d]: ", i);
        scanf("%d", &vetor1[i]);
    }

    printf("\nDigite os %d elementos do segundo vetor:\n", n2);
    for (i = 0; i < n2; i++) {
        printf("Vetor2[%d]: ", i);
        scanf("%d", &vetor2[i]);
    }

    vetorconcat = (int*) malloc((n1 + n2) * sizeof(int));

    if (vetorconcat == NULL) {
        printf("Erro ao alocar memoria para o vetor concatenado!\n");
        free(vetor1);
        free(vetor2);
        return 1;
    }

    for (i = 0; i < n1; i++) {
        vetorconcat[i] = vetor1[i];
    }

    for (j = 0; j < n2; j++) {
        vetorconcat[n1 + j] = vetor2[j];
    }

    printf("\nVetor concatenado:\n");
    for (i = 0; i < n1 + n2; i++) {
        printf("%d ", vetorconcat[i]);
    }
    printf("\n");

    free(vetor1);
    free(vetor2);
    free(vetorconcat);

    return 0;
}

