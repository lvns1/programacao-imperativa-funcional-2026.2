#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define N 5
#define TAM 30

int main(void) {
    char nomes[N][TAM];
    int i, iLongo = 0, iCurto = 0, mesmaLetra = 0;

    for (i = 0; i < N; i++) {
        printf("Nome %d: ", i + 1);
        fgets(nomes[i], TAM, stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    for (i = 1; i < N; i++) {
        if (strlen(nomes[i]) > strlen(nomes[iLongo]))
            iLongo = i;
        if (strlen(nomes[i]) < strlen(nomes[iCurto]))
            iCurto = i;
    }

    /* Conta os demais nomes (do 2o ao 5o) com a mesma inicial do primeiro. */
    for (i = 1; i < N; i++) {
        if (toupper(nomes[i][0]) == toupper(nomes[0][0]))
            mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[iLongo]);
    printf("Nome mais curto: %s\n", nomes[iCurto]);
    printf("Nomes que comecam com '%c' (alem do primeiro): %d\n",
           toupper(nomes[0][0]), mesmaLetra);

    return 0;
}
