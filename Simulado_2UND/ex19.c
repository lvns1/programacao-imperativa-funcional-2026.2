#include <stdio.h>
#include <string.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario u;
    int n;

    printf("Nome do usuario: ");
    fgets(u.nome, sizeof u.nome, stdin);
    u.nome[strcspn(u.nome, "\n")] = '\0';

    printf("Nivel (1 = Visitante, 2 = Usuario, 3 = Administrador): ");
    scanf("%d", &n);
    u.nivel = (Nivel) n;

    printf("\n%s: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("Visitante - apenas leitura\n");
            break;
        case USUARIO:
            printf("Usuario - leitura e escrita\n");
            break;
        case ADMIN:
            printf("Administrador - leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("nivel invalido!\n");
    }

    return 0;
}
