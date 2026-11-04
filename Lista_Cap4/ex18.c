#include <stdio.h>

int main(void) {
    int opcao;
    float temp;

    printf("=== CONVERSOR DE TEMPERATURA ===\n");
    printf("1. Celsius para Fahrenheit\n");
    printf("2. Celsius para Kelvin\n");
    printf("3. Fahrenheit para Celsius\n");
    printf("4. Kelvin para Celsius\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Temperatura em Celsius: ");
            scanf("%f", &temp);
            printf("%.2f C = %.2f F\n", temp, temp * 1.8f + 32);
            break;
        case 2:
            printf("Temperatura em Celsius: ");
            scanf("%f", &temp);
            printf("%.2f C = %.2f K\n", temp, temp + 273.15f);
            break;
        case 3:
            printf("Temperatura em Fahrenheit: ");
            scanf("%f", &temp);
            printf("%.2f F = %.2f C\n", temp, (temp - 32) / 1.8f);
            break;
        case 4:
            printf("Temperatura em Kelvin: ");
            scanf("%f", &temp);
            printf("%.2f K = %.2f C\n", temp, temp - 273.15f);
            break;
        default:
            printf("Erro: opcao invalida!\n");
    }

    return 0;
}
