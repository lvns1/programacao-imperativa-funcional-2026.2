#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(void) {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" e um palindromo.\n", palavra);
    else
        printf("\"%s\" nao e um palindromo.\n", palavra);

    return 0;
}

int ehPalindromo(char s[]) {
    int i = 0, j = strlen(s) - 1;

    /* Compara as pontas e caminha em direcao ao centro. */
    while (i < j) {
        if (s[i] != s[j])
            return 0;
        i++;
        j--;
    }
    return 1;
}
