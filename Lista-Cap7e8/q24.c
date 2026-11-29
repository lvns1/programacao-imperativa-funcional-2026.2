#include <stdio.h>
#include <string.h>

#define N 5

typedef struct {
    char alimento[40];
    float peso;       /* gramas */
    int calorias;
} Dieta;

int main(void) {
    Dieta d[N];
    int i, total = 0, iMax = 0;

    for (i = 0; i < N; i++) {
        printf("\n--- Alimento %d ---\n", i + 1);
        printf("Nome: ");
        fgets(d[i].alimento, sizeof d[i].alimento, stdin);
        d[i].alimento[strcspn(d[i].alimento, "\n")] = '\0';
        printf("Peso da porcao (g): ");
        scanf("%f", &d[i].peso);
        printf("Calorias: ");
        scanf("%d", &d[i].calorias);
        while (getchar() != '\n');   /* limpa o buffer antes do proximo fgets */

        total += d[i].calorias;
        if (d[i].calorias > d[iMax].calorias)
            iMax = i;
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso (g)", "Calorias");
    for (i = 0; i < N; i++)
        printf("%-20s %10.1f %10d\n", d[i].alimento, d[i].peso, d[i].calorias);

    printf("\nTotal de calorias da refeicao: %d kcal\n", total);
    printf("Alimento mais calorico: %s (%d kcal)\n", d[iMax].alimento, d[iMax].calorias);

    return 0;
}
