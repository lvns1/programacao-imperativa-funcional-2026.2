#include <stdio.h>

int ehPrimo(int n);

int main(void) {
    int n, i;

    printf("Digite um inteiro N: ");
    scanf("%d", &n);

    printf("Primos de 1 ate %d: ", n);
    for (i = 1; i <= n; i++) {
        if (ehPrimo(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    int d;

    if (n < 2)
        return 0;

    for (d = 2; d * d <= n; d++) {
        if (n % d == 0)
            return 0;
    }
    return 1;
}
