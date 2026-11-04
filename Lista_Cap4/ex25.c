#include <stdio.h>

int main(void) {
    int total, entregue, troco, resto;
    int n100, n50, n20, n10, n5, n2;

    printf("Valor total a pagar: R$ ");
    scanf("%d", &total);
    printf("Valor entregue pelo cliente: R$ ");
    scanf("%d", &entregue);

    if (total <= 0 || entregue <= 0) {
        printf("Erro: os valores devem ser inteiros positivos!\n");
        return 1;
    }

    if (entregue < total) {
        printf("Erro: valor entregue insuficiente! Faltam R$ %d.\n", total - entregue);
        return 1;
    }

    troco = entregue - total;
    printf("Troco: R$ %d\n", troco);

    if (troco == 0) {
        printf("Nao ha troco a devolver.\n");
        return 0;
    }

    /* Sem cedula de R$ 1, um troco impar exige exatamente uma cedula de R$ 5
       (a partir de R$ 5); o restante, par, e decomposto nas demais cedulas */
    n5 = 0;
    if (troco % 2 != 0 && troco >= 5) {
        n5 = 1;
    }
    resto = troco - n5 * 5;

    n100 = resto / 100;
    resto = resto % 100;
    n50 = resto / 50;
    resto = resto % 50;
    n20 = resto / 20;
    resto = resto % 20;
    n10 = resto / 10;
    resto = resto % 10;
    n2 = resto / 2;
    resto = resto % 2;

    printf("\nCedulas:\n");
    if (n100 > 0) printf("%d x R$ 100\n", n100);
    if (n50 > 0)  printf("%d x R$ 50\n", n50);
    if (n20 > 0)  printf("%d x R$ 20\n", n20);
    if (n10 > 0)  printf("%d x R$ 10\n", n10);
    if (n5 > 0)   printf("%d x R$ 5\n", n5);
    if (n2 > 0)   printf("%d x R$ 2\n", n2);

    /* So acontece com troco de R$ 1 ou R$ 3 */
    if (resto > 0) {
        printf("R$ %d nao pode ser pago em cedulas (usar moeda).\n", resto);
    }

    return 0;
}
