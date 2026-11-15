#include <stdio.h>

float celsiusParaFahrenheit(float c);
float celsiusParaKelvin(float c);
float fahrenheitParaCelsius(float f);
float kelvinParaCelsius(float k);

int main(void) {
    int opcao;
    float temp;

    printf("=== CONVERSOR DE TEMPERATURAS ===\n");
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao < 1 || opcao > 4) {
        printf("Erro: opcao invalida!\n");
        return 1;
    }

    printf("Temperatura: ");
    scanf("%f", &temp);

    switch (opcao) {
        case 1:
            printf("%.2f C = %.2f F\n", temp, celsiusParaFahrenheit(temp));
            break;
        case 2:
            printf("%.2f C = %.2f K\n", temp, celsiusParaKelvin(temp));
            break;
        case 3:
            printf("%.2f F = %.2f C\n", temp, fahrenheitParaCelsius(temp));
            break;
        case 4:
            printf("%.2f K = %.2f C\n", temp, kelvinParaCelsius(temp));
            break;
    }

    return 0;
}

float celsiusParaFahrenheit(float c) {
    return c * 9 / 5 + 32;
}

float celsiusParaKelvin(float c) {
    return c + 273.15f;
}

float fahrenheitParaCelsius(float f) {
    return (f - 32) * 5 / 9;
}

float kelvinParaCelsius(float k) {
    return k - 273.15f;
}
