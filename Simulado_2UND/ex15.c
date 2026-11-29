#include <stdio.h>
#include <string.h>

#define N 5
#define TAM 30

/* Le uma linha com fgets e remove o '\n' do final. */
void lerNome(char s[], int tam) {
    fgets(s, tam, stdin);
    s[strcspn(s, "\n")] = '\0';
}

int main(void) {
    char convidados[N][TAM];
    char busca[TAM];
    int i, pos = -1;

    for (i = 0; i < N; i++) {
        printf("Nome do convidado %d: ", i + 1);
        lerNome(convidados[i], TAM);
    }

    printf("\nDigite o nome a pesquisar: ");
    lerNome(busca, TAM);

    for (i = 0; i < N; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            pos = i;
            break;
        }
    }

    if (pos != -1)
        printf("%s esta na lista, na posicao %d.\n", busca, pos + 1);
    else
        printf("%s nao esta na lista.\n", busca);

    return 0;
}
