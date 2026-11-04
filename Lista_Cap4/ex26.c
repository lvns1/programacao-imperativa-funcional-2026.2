#include <stdio.h>

int main(void) {
    int mes, ano;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &mes);
    printf("Digite o ano: ");
    scanf("%d", &ano);

    switch (mes) {
        case 1:  printf("Janeiro");   break;
        case 2:  printf("Fevereiro"); break;
        case 3:  printf("Marco");     break;
        case 4:  printf("Abril");     break;
        case 5:  printf("Maio");      break;
        case 6:  printf("Junho");     break;
        case 7:  printf("Julho");     break;
        case 8:  printf("Agosto");    break;
        case 9:  printf("Setembro");  break;
        case 10: printf("Outubro");   break;
        case 11: printf("Novembro");  break;
        case 12: printf("Dezembro");  break;
        default:
            printf("Erro: mes invalido!\n");
            return 1;
    }

    printf(" de %d possui ", ano);

    /* fall-through intencional para agrupar meses com a mesma quantidade de dias */
    switch (mes) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31 dias\n");
            break;
        case 4: case 6: case 9: case 11:
            printf("30 dias\n");
            break;
        case 2:
            if (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0)) {
                printf("29 dias (ano bissexto)\n");
            } else {
                printf("28 dias\n");
            }
            break;
    }

    return 0;
}
