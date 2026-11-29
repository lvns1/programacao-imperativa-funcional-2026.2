#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int n, base, exp;

    printf("Digite um inteiro para somar os digitos: ");
    scanf("%d", &n);
    printf("Soma dos digitos de %d = %d\n", n, somaDigitos(n));

    printf("Digite a base e o expoente (exp >= 0): ");
    scanf("%d %d", &base, &exp);
    if (exp < 0) {
        printf("O expoente deve ser nao negativo.\n");
        return 1;
    }
    printf("%d elevado a %d = %ld\n", base, exp, potencia(base, exp));

    return 0;
}

int somaDigitos(int n) {
    if (n < 0)
        return somaDigitos(-n);
    if (n < 10)               /* caso base: um unico algarismo */
        return n;
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0)             /* caso base: base^0 = 1 */
        return 1;
    return base * potencia(base, exp - 1);
}
