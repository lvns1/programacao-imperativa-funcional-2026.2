#include <stdio.h>

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);

int main(void) {
    int opcao;
    float a, b;

    printf("=== CALCULADORA ===\n");
    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("Escolha a operacao: ");
    scanf("%d", &opcao);

    printf("Digite os dois operandos: ");
    scanf("%f %f", &a, &b);

    switch (opcao) {
        case 1:
            printf("%.2f + %.2f = %.2f\n", a, b, soma(a, b));
            break;
        case 2:
            printf("%.2f - %.2f = %.2f\n", a, b, subtrai(a, b));
            break;
        case 3:
            printf("%.2f * %.2f = %.2f\n", a, b, multiplica(a, b));
            break;
        case 4:
            if (b == 0)
                printf("Erro: divisao por zero!\n");
            else
                printf("%.2f / %.2f = %.2f\n", a, b, divide(a, b));
            break;
        default:
            printf("Erro: operacao invalida!\n");
    }

    return 0;
}

float soma(float a, float b) {
    return a + b;
}

float subtrai(float a, float b) {
    return a - b;
}

float multiplica(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    return a / b;
}
