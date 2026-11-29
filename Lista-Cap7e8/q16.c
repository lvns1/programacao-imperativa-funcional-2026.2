#include <stdio.h>
#include <string.h>

#define SENHA "c@esar2026"
#define MAX_TENTATIVAS 3

int main(void) {
    char digitada[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < MAX_TENTATIVAS) {
        printf("Senha (tentativa %d de %d): ", tentativas + 1, MAX_TENTATIVAS);
        fgets(digitada, sizeof digitada, stdin);
        digitada[strcspn(digitada, "\n")] = '\0';

        if (strlen(digitada) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres (nao contou como tentativa).\n");
            continue;
        }

        tentativas++;

        if (strcmp(digitada, SENHA) == 0) {
            liberado = 1;
            break;
        }
        printf("Senha incorreta.\n");
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    return 0;
}
