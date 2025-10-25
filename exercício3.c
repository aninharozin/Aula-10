#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TAM_MAX 100

int main() {
    char **lista;
    int n = 2;   
    int i;
    char resposta;
    char temp[TAM_MAX];

    lista = (char**) malloc(n * sizeof(char*));
    if (lista == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    printf("Digite os 2 primeiros itens da lista de compras:\n");
    for (i = 0; i < n; i++) {
        printf("Item %d: ", i + 1);
        scanf(" %[^\n]", temp);
        lista[i] = (char*) malloc((strlen(temp) + 1) * sizeof(char));
        strcpy(lista[i], temp);
    }

    do {
        printf("\nDeseja adicionar mais um item? (s/n): ");
        scanf(" %c", &resposta);

        if (resposta == 's' || resposta == 'S') {
            n++; 

            lista = (char**) realloc(lista, n * sizeof(char*));
            if (lista == NULL) {
                printf("Erro ao realocar memoria!\n");
                return 1;
            }

            printf("Digite o novo item: ");
            scanf(" %[^\n]", temp);
            lista[n - 1] = (char*) malloc((strlen(temp) + 1) * sizeof(char));
            strcpy(lista[n - 1], temp);
        }

    } while (resposta == 's' || resposta == 'S');

    printf("\nLista final de compras:\n");
    for (i = 0; i < n; i++) {
        printf("%d. %s\n", i + 1, lista[i]);
    }

    for (i = 0; i < n; i++) {
        free(lista[i]);
    }

    free(lista);

    return 0;
}

