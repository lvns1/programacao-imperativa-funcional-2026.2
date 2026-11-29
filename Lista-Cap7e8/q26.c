#include <stdio.h>

#define N 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(void) {
    Pedido p[N];
    char *nomeStatus[] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int qtd[3] = {0};
    float total[3] = {0};
    int i, s, cod, novo, achou = 0;

    for (i = 0; i < N; i++) {
        printf("\n--- Pedido %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &p[i].codigo);
        printf("Valor: ");
        scanf("%f", &p[i].valor);
        do {
            printf("Status (0 = PENDENTE, 1 = PAGO, 2 = ENTREGUE): ");
            scanf("%d", &s);
        } while (s < PENDENTE || s > ENTREGUE);
        p[i].status = (Status) s;
    }

    printf("\nCodigo do pedido para alterar o status: ");
    scanf("%d", &cod);
    for (i = 0; i < N; i++) {
        if (p[i].codigo == cod) {
            do {
                printf("Novo status (0 = PENDENTE, 1 = PAGO, 2 = ENTREGUE): ");
                scanf("%d", &novo);
            } while (novo < PENDENTE || novo > ENTREGUE);
            p[i].status = (Status) novo;
            printf("Pedido %d agora esta %s.\n", cod, nomeStatus[novo]);
            achou = 1;
            break;
        }
    }
    if (!achou)
        printf("Pedido %d nao encontrado.\n", cod);

    /* O valor do enum serve diretamente como indice dos vetores de contagem. */
    for (i = 0; i < N; i++) {
        qtd[p[i].status]++;
        total[p[i].status] += p[i].valor;
    }

    printf("\n--- RESUMO POR STATUS ---\n");
    for (s = PENDENTE; s <= ENTREGUE; s++)
        printf("%-9s: %d pedido(s), total R$ %.2f\n", nomeStatus[s], qtd[s], total[s]);

    return 0;
}
