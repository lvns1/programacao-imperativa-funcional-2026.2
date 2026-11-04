#include <stdio.h>

int main(void) {
    float total, final, parcela, comissao;
    int opcao;

    printf("Valor total da compra: R$ ");
    scanf("%f", &total);

    if (total <= 0) {
        printf("Erro: valor invalido!\n");
        return 1;
    }

    printf("Forma de pagamento:\n");
    printf("1 - A vista (10%% de desconto)\n");
    printf("2 - Parcelado em 3x sem juros\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        final = total * 0.90f;
        comissao = final * 0.05f;
        printf("a) Valor a pagar com desconto: R$ %.2f\n", final);
        printf("b) Comissao do vendedor: R$ %.2f\n", comissao);
    } else if (opcao == 2) {
        parcela = total / 3;
        comissao = total * 0.05f;
        printf("a) 3 parcelas de: R$ %.2f\n", parcela);
        printf("b) Comissao do vendedor: R$ %.2f\n", comissao);
    } else {
        printf("Erro: opcao de pagamento invalida!\n");
    }

    return 0;
}
