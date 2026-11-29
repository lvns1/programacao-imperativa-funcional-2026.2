#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define DEZENAS 6

int main(void) {
    int jogos[JOGOS][DEZENAS];
    int i, j, k, num, repetido;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++) {
        j = 0;
        while (j < DEZENAS) {
            num = rand() % 60 + 1;

            /* Verifica se a dezena ja saiu neste jogo. */
            repetido = 0;
            for (k = 0; k < j; k++) {
                if (jogos[i][k] == num) {
                    repetido = 1;
                    break;
                }
            }

            if (!repetido)
                jogos[i][j++] = num;   /* so avanca se a dezena for nova */
        }
    }

    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (j = 0; j < DEZENAS; j++)
            printf("%02d ", jogos[i][j]);
        printf("\n");
    }

    return 0;
}
