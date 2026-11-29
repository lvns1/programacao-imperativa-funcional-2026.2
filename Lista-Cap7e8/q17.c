#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[30], sobrenome[30], completo[64];

    printf("Primeiro nome: ");
    fgets(nome, sizeof nome, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    printf("Sobrenome: ");
    fgets(sobrenome, sizeof sobrenome, stdin);
    sobrenome[strcspn(sobrenome, "\n")] = '\0';

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));

    return 0;
}
