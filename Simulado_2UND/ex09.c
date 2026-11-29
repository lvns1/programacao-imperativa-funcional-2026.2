#include <stdio.h>

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main(void) {
    float peso, altura, imc;

    printf("Digite o peso (kg): ");
    scanf("%f", &peso);
    printf("Digite a altura (m): ");
    scanf("%f", &altura);

    if (peso <= 0 || altura <= 0) {
        printf("Peso e altura devem ser positivos.\n");
        return 1;
    }

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);

    return 0;
}

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5f)
        printf("Abaixo do peso\n");
    else if (imc < 25.0f)
        printf("Peso normal\n");
    else if (imc < 30.0f)
        printf("Sobrepeso\n");
    else
        printf("Obesidade\n");
}
