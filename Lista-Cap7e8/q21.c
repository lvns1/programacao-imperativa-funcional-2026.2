#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void) {
    Tempo t1, t2, r;

    printf("Tempo 1 (h m s): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Tempo 2 (h m s): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    r = somaTempo(t1, t2);

    printf("Soma: %02d:%02d:%02d\n", r.horas, r.minutos, r.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.segundos %= 60;

    r.horas = a.horas + b.horas + r.minutos / 60;
    r.minutos %= 60;

    return r;
}
