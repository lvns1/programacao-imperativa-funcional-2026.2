#include <stdio.h>
#include <string.h>

#define TAM 50

void troca(char a[], char b[]);

int main(void) {
    char n1[TAM], n2[TAM], n3[TAM];

    printf("Nome 1: ");
    fgets(n1, TAM, stdin);
    n1[strcspn(n1, "\n")] = '\0';
    printf("Nome 2: ");
    fgets(n2, TAM, stdin);
    n2[strcspn(n2, "\n")] = '\0';
    printf("Nome 3: ");
    fgets(n3, TAM, stdin);
    n3[strcspn(n3, "\n")] = '\0';

    /* Tres comparacoes bastam para ordenar tres elementos. */
    if (strcmp(n1, n2) > 0) troca(n1, n2);
    if (strcmp(n1, n3) > 0) troca(n1, n3);
    if (strcmp(n2, n3) > 0) troca(n2, n3);

    printf("\nOrdem alfabetica:\n%s\n%s\n%s\n", n1, n2, n3);

    return 0;
}

void troca(char a[], char b[]) {
    char aux[TAM];
    strcpy(aux, a);
    strcpy(a, b);
    strcpy(b, aux);
}
