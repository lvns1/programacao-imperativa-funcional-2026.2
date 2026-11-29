#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
    Horario ini, fim;
    int d;

    printf("Horario de inicio (hh mm): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Horario de fim (hh mm): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    d = duracao(ini, fim);
    if (d < 0) {
        printf("O horario de fim deve ser depois do inicio (mesmo dia).\n");
        return 1;
    }

    printf("Duracao: %d minutos\n", d);
    printf("Duracao: %dh%02dmin\n", d / 60, d % 60);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}
