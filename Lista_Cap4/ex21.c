#include <stdio.h>

int main(void) {
    float salario, percentual, aumento;
    int cargo;

    printf("Salario atual: R$ ");
    scanf("%f", &salario);
    printf("Codigo do cargo (1 = Tecnico, 2 = Gerente, 3 = Demais Cargos): ");
    scanf("%d", &cargo);

    if (salario < 0) {
        printf("Erro: salario invalido!\n");
        return 1;
    }

    switch (cargo) {
        case 1:
            percentual = (salario <= 3000) ? 0.15f : 0.10f;
            break;
        case 2:
            percentual = (salario <= 5000) ? 0.10f : 0.05f;
            break;
        case 3:
            percentual = 0.08f;
            break;
        default:
            printf("Erro: codigo de cargo invalido!\n");
            return 1;
    }

    aumento = salario * percentual;

    printf("Percentual de reajuste: %.0f%%\n", percentual * 100);
    printf("Valor do aumento: R$ %.2f\n", aumento);
    printf("Novo salario: R$ %.2f\n", salario + aumento);

    return 0;
}
