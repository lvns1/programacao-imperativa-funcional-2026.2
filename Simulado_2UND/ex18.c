#include <stdio.h>
#include <string.h>

#define N 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario f[N];
    float soma = 0, media;
    int i, iMaior = 0;

    for (i = 0; i < N; i++) {
        printf("\n--- Funcionario %d ---\n", i + 1);
        printf("Nome: ");
        fgets(f[i].nome, sizeof f[i].nome, stdin);
        f[i].nome[strcspn(f[i].nome, "\n")] = '\0';
        printf("Codigo: ");
        scanf("%d", &f[i].codigo);
        printf("Salario: ");
        scanf("%f", &f[i].salario);
        while (getchar() != '\n');   /* limpa o buffer antes do proximo fgets */

        soma += f[i].salario;
        if (f[i].salario > f[iMaior].salario)
            iMaior = i;
    }

    media = soma / N;

    printf("\nMaior salario: %s (codigo %d) - R$ %.2f\n",
           f[iMaior].nome, f[iMaior].codigo, f[iMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nReajuste de 10%% para salarios abaixo da media:\n");
    for (i = 0; i < N; i++) {
        if (f[i].salario < media)
            printf("%s (codigo %d): R$ %.2f -> R$ %.2f\n",
                   f[i].nome, f[i].codigo, f[i].salario, f[i].salario * 1.10f);
    }

    return 0;
}
