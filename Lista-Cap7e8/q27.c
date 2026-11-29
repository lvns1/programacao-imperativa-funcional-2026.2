#include <stdio.h>

#define N 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;     /* indica qual membro da union esta valido */
    Valor valor;
} Registro;

int main(void) {
    Registro r[N];
    int i, t;

    for (i = 0; i < N; i++) {
        do {
            printf("\nRegistro %d - tipo (0 = INTEIRO, 1 = REAL, 2 = CARACTERE): ", i + 1);
            scanf("%d", &t);
        } while (t < INTEIRO || t > CARACTERE);
        r[i].tipo = (Tipo) t;

        printf("Valor: ");
        switch (r[i].tipo) {
            case INTEIRO:   scanf("%d", &r[i].valor.i);  break;
            case REAL:      scanf("%f", &r[i].valor.f);  break;
            case CARACTERE: scanf(" %c", &r[i].valor.c); break;
        }
    }

    printf("\n--- REGISTROS ---\n");
    for (i = 0; i < N; i++) {
        printf("Registro %d: ", i + 1);
        switch (r[i].tipo) {
            case INTEIRO:   printf("INTEIRO   = %d\n", r[i].valor.i);   break;
            case REAL:      printf("REAL      = %.2f\n", r[i].valor.f); break;
            case CARACTERE: printf("CARACTERE = '%c'\n", r[i].valor.c); break;
        }
    }

    /*
     * sizeof(Valor) = 4.
     * Numa union todos os membros ocupam a MESMA area de memoria, comecando
     * no mesmo endereco. Por isso ela tem o tamanho do MAIOR membro:
     *   int   -> 4 bytes
     *   float -> 4 bytes
     *   char  -> 1 byte
     * O maior e 4 bytes (e 4 ja respeita o alinhamento de int/float), logo
     * a union ocupa 4 bytes, e nao 4 + 4 + 1 = 9 como seria numa struct.
     * Apenas um membro guarda valor valido por vez; o campo "tipo" do
     * Registro diz qual deles ler.
     */
    printf("\nsizeof(Valor) = %d bytes\n", (int) sizeof(Valor));
    printf("sizeof(Registro) = %d bytes\n", (int) sizeof(Registro));

    return 0;
}
