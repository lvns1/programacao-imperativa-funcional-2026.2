#include <stdio.h>

int main(void) {
    int n;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    if (n % 2 == 0) {
        printf("a) %d e PAR\n", n);
    } else {
        printf("a) %d e IMPAR\n", n);
    }

    if (n > 0) {
        printf("b) %d e POSITIVO\n", n);
    } else if (n < 0) {
        printf("b) %d e NEGATIVO\n", n);
    } else {
        printf("b) O numero e ZERO\n");
    }

    return 0;
}
