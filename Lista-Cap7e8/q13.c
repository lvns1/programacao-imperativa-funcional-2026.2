#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char frase[200];
    int i, tam, vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);   /* pedido no enunciado; fgets(frase, sizeof frase, stdin) seria mais seguro */

    tam = strlen(frase);
    for (i = 0; i < tam; i++) {
        c = tolower(frase[i]);   /* trata maiusculas e minusculas igualmente */

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vogais++;
        else if (c >= 'a' && c <= 'z')
            consoantes++;
        else if (c == ' ')
            espacos++;
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
