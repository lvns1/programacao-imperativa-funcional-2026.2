#include <stdio.h>
#include <string.h>

int main(void) {
    char msg[200];
    int k, i;

    printf("Digite a mensagem (em maiusculas): ");
    gets(msg);   /* pedido no enunciado; fgets(msg, sizeof msg, stdin) seria mais seguro */

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = k % 26;
    if (k < 0)
        k += 26;     /* permite k negativo (decifrar) */

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z')
            msg[i] = 'A' + (msg[i] - 'A' + k) % 26;
    }

    printf("Mensagem criptografada: ");
    puts(msg);

    return 0;
}
