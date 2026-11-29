#include <stdio.h>

#define TARIFA 5.0f

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int permanencia(Veiculo v);

int main(void) {
    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v);
    if (minutos < 0) {
        printf("A saida deve ser depois da entrada (mesmo dia).\n");
        return 1;
    }

    /* Qualquer fracao de hora conta como hora cheia (arredonda para cima). */
    horasCobradas = (minutos + 59) / 60;

    printf("\nVeiculo %s\n", v.placa);
    printf("Permanencia: %dh%02dmin (%d minutos)\n", minutos / 60, minutos % 60, minutos);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);

    return 0;
}

/* Devolve o tempo de permanencia em minutos. */
int permanencia(Veiculo v) {
    return (v.saida.hora * 60 + v.saida.minuto) - (v.entrada.hora * 60 + v.entrada.minuto);
}
