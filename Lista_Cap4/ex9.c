#include <stdio.h>

int main(void) {
    float lab, semestral, exame, media;

    printf("Nota do Trabalho de Laboratorio (peso 2): ");
    scanf("%f", &lab);
    printf("Nota da Avaliacao Semestral (peso 3): ");
    scanf("%f", &semestral);
    printf("Nota do Exame Final (peso 5): ");
    scanf("%f", &exame);

    if (lab < 0 || lab > 10 || semestral < 0 || semestral > 10 || exame < 0 || exame > 10) {
        printf("Erro: as notas devem estar entre 0.0 e 10.0!\n");
        return 1;
    }

    media = (lab * 2 + semestral * 3 + exame * 5) / 10;

    printf("\nMedia ponderada: %.2f\n", media);

    if (media < 3.0f) {
        printf("Situacao: Reprovado\n");
    } else if (media < 5.0f) {
        printf("Situacao: Em Recuperacao\n");
    } else {
        printf("Situacao: Aprovado\n");
    }

    return 0;
}
