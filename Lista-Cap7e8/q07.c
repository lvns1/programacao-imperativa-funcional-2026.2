#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main(void) {
    int m[N][N];
    int i, j, diagP = 0, diagS = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            m[i][j] = rand() % 20 + 1;

    printf("Matriz 4x4:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }

    for (i = 0; i < N; i++) {
        diagP += m[i][i];             /* linha == coluna */
        diagS += m[i][N - 1 - i];     /* linha + coluna == N - 1 */
        for (j = i + 1; j < N; j++)   /* coluna > linha */
            acima += m[i][j];
    }

    printf("\nSoma da diagonal principal: %d\n", diagP);
    printf("Soma da diagonal secundaria: %d\n", diagS);
    printf("Soma acima da diagonal principal: %d\n", acima);

    return 0;
}
