#include <stdio.h>

#define DOBRO(x) x*2
#define DOBRO_CORRIGIDO(x) ((x)*2)

int dobro(int x);

int main(void) {
    printf("Macro DOBRO(2+3)           = %d\n", DOBRO(2+3));
    printf("Funcao dobro(2+3)          = %d\n", dobro(2+3));
    printf("Macro DOBRO_CORRIGIDO(2+3) = %d\n", DOBRO_CORRIGIDO(2+3));

    return 0;
}

/*
 * Por que os resultados diferem:
 * - A funcao recebe o VALOR do argumento: 2+3 e calculado antes da chamada,
 *   entao dobro(5) devolve 10.
 * - A macro faz apenas substituicao de TEXTO: DOBRO(2+3) vira 2+3*2. Como
 *   * tem precedencia maior que +, o resultado e 2 + 6 = 8.
 * - Com parenteses de protecao, DOBRO_CORRIGIDO(2+3) vira ((2+3)*2) = 10,
 *   igual ao da funcao.
 */
int dobro(int x) {
    return x * 2;
}
