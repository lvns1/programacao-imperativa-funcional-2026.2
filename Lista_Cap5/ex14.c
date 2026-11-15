#include <stdio.h>

int somaDigitos(int n);

int main(void) {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: o numero deve ser positivo!\n");
        return 1;
    }

    printf("Soma dos digitos de %d = %d\n", n, somaDigitos(n));

    return 0;
}

int somaDigitos(int n) {
    /* Caso base: numero com um unico digito (n < 10) */
    if (n < 10)
        return n;

    /* Passo recursivo: ultimo digito (n % 10) + soma dos digitos restantes (n / 10) */
    return (n % 10) + somaDigitos(n / 10);
}
