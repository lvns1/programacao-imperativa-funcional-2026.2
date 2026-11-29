#include <stdio.h>

int main(void) {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, diaDoAno = 0, passados, faltam;

    printf("Digite a data (dia mes): ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida.\n");
        return 1;
    }

    /* Soma os dias dos meses completos anteriores ao mes informado. */
    for (i = 0; i < mes - 1; i++)
        diaDoAno += dmes[i];
    diaDoAno += dia;

    passados = diaDoAno - 1;     /* em 1o de janeiro, 0 dias se passaram */
    faltam = 365 - diaDoAno;

    printf("%02d/%02d e o dia %d do ano.\n", dia, mes, diaDoAno);
    printf("Dias passados desde 1o de janeiro: %d\n", passados);
    printf("Dias que faltam para o fim do ano: %d\n", faltam);

    return 0;
}
