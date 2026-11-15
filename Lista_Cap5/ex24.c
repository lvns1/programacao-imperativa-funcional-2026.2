#include <stdio.h>

/*
 * Com a linha abaixo ativa, o programa mostra a soma parcial a cada iteracao.
 * Comentando-a (ou removendo-a), o bloco #ifdef DEBUG e descartado pelo
 * pre-processador e o programa mostra apenas o resultado final.
 * Tambem e possivel definir DEBUG na compilacao: gcc -DDEBUG ex24.c
 */
#define DEBUG

int somaAteN(int n);

int main(void) {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    printf("Soma de 1 ate %d = %d\n", n, somaAteN(n));

    return 0;
}

int somaAteN(int n) {
    int i, soma = 0;

    for (i = 1; i <= n; i++) {
        soma += i;
#ifdef DEBUG
        printf("[DEBUG] i = %d, soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
}

/*
 * Execucao com n = 5:
 *
 * COM #define DEBUG:
 *   [DEBUG] i = 1, soma parcial = 1
 *   [DEBUG] i = 2, soma parcial = 3
 *   [DEBUG] i = 3, soma parcial = 6
 *   [DEBUG] i = 4, soma parcial = 10
 *   [DEBUG] i = 5, soma parcial = 15
 *   Soma de 1 ate 5 = 15
 *
 * SEM #define DEBUG:
 *   Soma de 1 ate 5 = 15
 *
 * A decisao e tomada no pre-processamento: sem DEBUG, o printf de depuracao
 * nem chega ao compilador e nao existe no executavel final.
 */
