#include <stdio.h>

#define LIN 3
#define COL 4

int main(void) {
    int m[LIN][COL], t[COL][LIN];
    int i, j;

    printf("Digite a matriz 3x4:\n");
    for (i = 0; i < LIN; i++)
        for (j = 0; j < COL; j++) {
            printf("m[%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }

    /* Transposta: a linha i vira a coluna i. */
    for (i = 0; i < LIN; i++)
        for (j = 0; j < COL; j++)
            t[j][i] = m[i][j];

    printf("\nMatriz original (3x4):\n");
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }

    printf("\nMatriz transposta (4x3):\n");
    for (i = 0; i < COL; i++) {
        for (j = 0; j < LIN; j++)
            printf("%5d", t[i][j]);
        printf("\n");
    }

    return 0;
}
