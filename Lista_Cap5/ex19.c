#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main(void) {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: o numero deve ser positivo!\n");
        return 1;
    }

    printf("Contagem regressiva:\n");
    contagem(n);

    printf("\nContagem crescente:\n");
    contagemCrescente(n);

    return 0;
}

void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagem(n - 1);
}

/*
 * Na versao regressiva o printf vem ANTES da chamada recursiva: o numero
 * e impresso na fase de empilhamento (n, n-1, ..., 1).
 * Na versao crescente a chamada recursiva vem ANTES do printf: primeiro
 * empilham-se todas as chamadas ate n == 0 e os numeros so sao impressos
 * na fase de desempilhamento, ou seja, na ordem inversa (1, 2, ..., n).
 */
void contagemCrescente(int n) {
    if (n == 0)
        return;
    contagemCrescente(n - 1);
    printf("%d\n", n);
}
