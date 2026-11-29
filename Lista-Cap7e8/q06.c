#include <stdio.h>

#define N 3

void lerMatriz(int m[][N], char nome);
void imprimeMatriz(int m[][N], char nome[]);

int main(void) {
    int a[N][N], b[N][N], c[N][N];
    int i, j;

    lerMatriz(a, 'A');
    lerMatriz(b, 'B');

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            c[i][j] = a[i][j] + b[i][j];

    imprimeMatriz(a, "Matriz A");
    imprimeMatriz(b, "Matriz B");
    imprimeMatriz(c, "Matriz C = A + B");

    return 0;
}

void lerMatriz(int m[][N], char nome) {
    int i, j;
    printf("\nDigite a matriz %c (3x3):\n", nome);
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++) {
            printf("%c[%d][%d]: ", nome, i, j);
            scanf("%d", &m[i][j]);
        }
}

void imprimeMatriz(int m[][N], char nome[]) {
    int i, j;
    printf("\n%s:\n", nome);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%6d", m[i][j]);   /* largura fixa mantem as colunas alinhadas */
        printf("\n");
    }
}
