#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main(void) {
    int n;
    long fi, fr;

    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: o numero nao pode ser negativo!\n");
        return 1;
    }

    fi = fatorialIterativo(n);
    fr = fatorialRecursivo(n);

    printf("Fatorial iterativo de %d = %ld\n", n, fi);
    printf("Fatorial recursivo de %d = %ld\n", n, fr);

    if (fi == fr)
        printf("Os resultados coincidem.\n");
    else
        printf("Os resultados NAO coincidem.\n");

    return 0;
}

long fatorialIterativo(int n) {
    long fat = 1;
    int i;

    for (i = 2; i <= n; i++)
        fat *= i;

    return fat;
}

long fatorialRecursivo(int n) {
    if (n == 0)
        return 1;
    return n * fatorialRecursivo(n - 1);
}
