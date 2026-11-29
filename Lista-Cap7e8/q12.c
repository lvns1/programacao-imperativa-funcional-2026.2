#include <stdio.h>

void iniciaTabuleiro(char tab[3][3]);
void imprimeTabuleiro(char tab[3][3]);
char verificaResultado(char tab[3][3]);

int main(void) {
    char tab[3][3];
    char jogador = 'X', resultado = ' ';
    int lin, col;

    iniciaTabuleiro(tab);
    imprimeTabuleiro(tab);

    while (resultado == ' ') {
        printf("Jogador %c - linha e coluna (0 a 2): ", jogador);
        if (scanf("%d %d", &lin, &col) != 2) {
            while (getchar() != '\n');   /* descarta entrada nao numerica */
            printf("Entrada invalida.\n");
            continue;
        }

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posicao fora do tabuleiro. Tente novamente.\n");
            continue;
        }
        if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada. Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        imprimeTabuleiro(tab);

        resultado = verificaResultado(tab);
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    if (resultado == 'E')
        printf("Deu velha! Empate.\n");
    else
        printf("Jogador %c venceu!\n", resultado);

    return 0;
}

void iniciaTabuleiro(char tab[3][3]) {
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            tab[i][j] = ' ';
}

void imprimeTabuleiro(char tab[3][3]) {
    int i;
    printf("\n    0   1   2\n");
    for (i = 0; i < 3; i++) {
        printf("%d   %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2)
            printf("   ---+---+---\n");
    }
    printf("\n");
}

/* Devolve 'X' ou 'O' se houver vencedor, 'E' para empate ou ' ' se o jogo continua. */
char verificaResultado(char tab[3][3]) {
    int i, j;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];   /* linha */
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];   /* coluna */
    }

    if (tab[1][1] != ' ' &&
        ((tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) ||
         (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])))
        return tab[1][1];       /* diagonais */

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (tab[i][j] == ' ')
                return ' ';     /* ainda ha jogadas possiveis */

    return 'E';
}
