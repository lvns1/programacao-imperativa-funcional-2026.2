#include <stdio.h>

int main(void) {
    int idade, tempo;

    printf("Digite a idade do trabalhador: ");
    scanf("%d", &idade);
    printf("Digite o tempo de servico (em anos): ");
    scanf("%d", &tempo);

    if (idade < 0 || tempo < 0) {
        printf("Erro: valores invalidos!\n");
        return 1;
    }

    if (idade >= 65 || tempo >= 30 || (idade >= 60 && tempo >= 25)) {
        printf("O trabalhador PODE se aposentar.\n");
    } else {
        printf("O trabalhador NAO pode se aposentar.\n");
    }

    return 0;
}
