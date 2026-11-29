#include <stdio.h>

int main(void) {
    int idade, dia;
    float valor = 40.0f;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1 = Domingo, ..., 7 = Sabado): ");
    scanf("%d", &dia);

    if (idade < 0 || dia < 1 || dia > 7) {
        printf("Dados invalidos.\n");
        return 1;
    }

    /* Quarta-feira = 4. O desconto nao e acumulativo: basta uma das condicoes. */
    if (dia == 4 || idade < 12 || idade > 60)
        valor = valor / 2;

    printf("Valor do ingresso: R$ %.2f\n", valor);

    return 0;
}
