#include <stdio.h>

long fibonacci(int n);

int main(void) {
    int qtd, i;

    printf("Quantidade de termos: ");
    scanf("%d", &qtd);

    if (qtd <= 0) {
        printf("Erro: a quantidade deve ser positiva!\n");
        return 1;
    }

    for (i = 0; i < qtd; i++)
        printf("%ld ", fibonacci(i));
    printf("\n");

    return 0;
}

/*
 * Por que a versao recursiva fica lenta para n grande:
 * cada chamada gera DUAS novas chamadas (n-1 e n-2), e os mesmos termos sao
 * recalculados muitas vezes. Ex.: fibonacci(5) calcula fibonacci(3) duas
 * vezes, fibonacci(2) tres vezes, etc. O numero de chamadas cresce de forma
 * exponencial (aprox. 2^n), entao para n = 40 ja sao centenas de milhoes de
 * chamadas. Alem disso, o laco da main recalcula toda a arvore para cada
 * termo. Uma versao iterativa calcula cada termo uma unica vez.
 */
long fibonacci(int n) {
    /* Casos base: fibonacci(0) = 0 e fibonacci(1) = 1 */
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    /* Passo recursivo */
    return fibonacci(n - 1) + fibonacci(n - 2);
}
