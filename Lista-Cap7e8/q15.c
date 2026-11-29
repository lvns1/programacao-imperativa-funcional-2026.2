#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void) {
    char s[100];
    int i, pos;

    printf("Digite uma palavra ou frase: ");
    fgets(s, sizeof s, stdin);

    /* Remove o '\n' deixado pelo fgets (sem usar string.h). */
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] == '\n') {
            s[i] = '\0';
            break;
        }
    }

    printf("Tamanho (meuStrlen): %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    inverte(s);   /* volta ao original para testar a remocao */
    printf("Posicao do caractere a remover (0 a %d): ", meuStrlen(s) - 1);
    scanf("%d", &pos);
    removeChar(s, pos);
    printf("Apos remover: %s\n", s);

    return 0;
}

int meuStrlen(char s[]) {
    int n = 0;
    while (s[n] != '\0')
        n++;
    return n;
}

void inverte(char s[]) {
    int i = 0, j = meuStrlen(s) - 1;
    char aux;

    while (i < j) {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos) {
    int i;

    if (pos < 0 || pos >= meuStrlen(s))
        return;   /* posicao invalida: nada a remover */

    /* Desloca os caracteres seguintes (inclusive o '\0') uma posicao para a esquerda. */
    for (i = pos; s[i] != '\0'; i++)
        s[i] = s[i + 1];
}
