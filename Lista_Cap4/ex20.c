#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c, delta, x1, x2;

    printf("Equacao do segundo grau: ax^2 + bx + c = 0\n");

    do {
        printf("Coeficiente a (diferente de zero): ");
        scanf("%lf", &a);
        if (a == 0) {
            printf("Erro: 'a' nao pode ser zero!\n");
        }
    } while (a == 0);

    printf("Coeficiente b: ");
    scanf("%lf", &b);
    printf("Coeficiente c: ");
    scanf("%lf", &c);

    delta = b * b - 4 * a * c;
    printf("Delta = %.2f\n", delta);

    if (delta < 0) {
        printf("A equacao nao possui raizes reais.\n");
    } else if (delta == 0) {
        x1 = -b / (2 * a);
        printf("Raiz unica: x = %.2f\n", x1);
    } else {
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        printf("Raizes reais distintas: x1 = %.2f e x2 = %.2f\n", x1, x2);
    }

    return 0;
}
