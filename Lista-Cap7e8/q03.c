#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main(void) {
    int dado[LANCAMENTOS];
    int freq[FACES] = {0};
    int i;

    srand(time(NULL));

    printf("Lancamentos: ");
    for (i = 0; i < LANCAMENTOS; i++) {
        dado[i] = rand() % 6 + 1;
        printf("%d ", dado[i]);
    }
    printf("\n\n");

    /* A face f fica na posicao f - 1 do vetor de frequencias. */
    for (i = 0; i < LANCAMENTOS; i++)
        freq[dado[i] - 1]++;

    for (i = 0; i < FACES; i++)
        printf("Face %d: %d vezes\n", i + 1, freq[i]);

    return 0;
}
