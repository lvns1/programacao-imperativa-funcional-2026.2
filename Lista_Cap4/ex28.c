#include <stdio.h>

int main(void) {
    int opcao;

    printf("=== BANCO - ATENDIMENTO AUTOMATICO ===\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferencia\n");
    printf("4 - Falar com Atendente\n");
    printf("Digite a opcao desejada: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Direcionando para a consulta de saldo...\n");
            break;
        case 2:
            printf("Direcionando para a emissao de extrato...\n");
            break;
        case 3:
            printf("Direcionando para o servico de transferencias...\n");
            break;
        case 4:
            printf("Aguarde, voce sera transferido para um atendente...\n");
            break;
        default:
            printf("Opcao invalida! Encerrando atendimento.\n");
    }

    return 0;
}
