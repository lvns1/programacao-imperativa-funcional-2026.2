#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10
#define TAM 60

typedef struct {
    char titulo[TAM];
    char autor[TAM];
    int ano;
    int disponivel;   /* 1 = disponivel, 0 = emprestado */
} Livro;

void lerLinha(char s[], int tam);
void cadastrar(Livro livros[], int *qtd);
void listar(Livro livros[], int qtd);
int buscar(Livro livros[], int qtd, char titulo[]);
void buscarPorTitulo(Livro livros[], int qtd);
void emprestar(Livro livros[], int qtd);
void devolver(Livro livros[], int qtd);

int main(void) {
    Livro livros[MAX_LIVROS];
    int qtd = 0, op;

    do {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        if (scanf("%d", &op) != 1)
            op = -1;
        while (getchar() != '\n');   /* limpa o buffer antes de ler strings */

        switch (op) {
            case 1: cadastrar(livros, &qtd);       break;
            case 2: listar(livros, qtd);           break;
            case 3: buscarPorTitulo(livros, qtd);  break;
            case 4: emprestar(livros, qtd);        break;
            case 5: devolver(livros, qtd);         break;
            case 0: printf("Encerrando...\n");     break;
            default: printf("Opcao invalida.\n");
        }
    } while (op != 0);

    return 0;
}

/* Le uma linha com fgets e remove o '\n'. */
void lerLinha(char s[], int tam) {
    fgets(s, tam, stdin);
    s[strcspn(s, "\n")] = '\0';
}

void cadastrar(Livro livros[], int *qtd) {
    if (*qtd == MAX_LIVROS) {
        printf("Biblioteca cheia (maximo de %d livros).\n", MAX_LIVROS);
        return;
    }

    Livro *l = &livros[*qtd];
    printf("Titulo: ");
    lerLinha(l->titulo, TAM);
    printf("Autor: ");
    lerLinha(l->autor, TAM);
    printf("Ano: ");
    scanf("%d", &l->ano);
    while (getchar() != '\n');
    l->disponivel = 1;

    (*qtd)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro livros[], int qtd) {
    int i;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("\n%-3s %-25s %-20s %-5s %s\n", "#", "Titulo", "Autor", "Ano", "Situacao");
    for (i = 0; i < qtd; i++)
        printf("%-3d %-25s %-20s %-5d %s\n", i + 1, livros[i].titulo, livros[i].autor,
               livros[i].ano, livros[i].disponivel ? "Disponivel" : "Emprestado");
}

/* Devolve o indice do livro com o titulo informado ou -1. */
int buscar(Livro livros[], int qtd, char titulo[]) {
    int i;
    for (i = 0; i < qtd; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0)
            return i;
    }
    return -1;
}

void buscarPorTitulo(Livro livros[], int qtd) {
    char titulo[TAM];
    int i;

    printf("Titulo a buscar: ");
    lerLinha(titulo, TAM);

    i = buscar(livros, qtd, titulo);
    if (i == -1)
        printf("Livro nao encontrado.\n");
    else
        printf("Encontrado: %s - %s (%d) - %s\n", livros[i].titulo, livros[i].autor,
               livros[i].ano, livros[i].disponivel ? "Disponivel" : "Emprestado");
}

void emprestar(Livro livros[], int qtd) {
    char titulo[TAM];
    int i;

    printf("Titulo do livro a emprestar: ");
    lerLinha(titulo, TAM);

    i = buscar(livros, qtd, titulo);
    if (i == -1)
        printf("Livro nao encontrado.\n");
    else if (!livros[i].disponivel)
        printf("Este livro ja esta emprestado.\n");
    else {
        livros[i].disponivel = 0;
        printf("Emprestimo registrado!\n");
    }
}

void devolver(Livro livros[], int qtd) {
    char titulo[TAM];
    int i;

    printf("Titulo do livro a devolver: ");
    lerLinha(titulo, TAM);

    i = buscar(livros, qtd, titulo);
    if (i == -1)
        printf("Livro nao encontrado.\n");
    else if (livros[i].disponivel)
        printf("Este livro nao estava emprestado.\n");
    else {
        livros[i].disponivel = 1;
        printf("Devolucao registrada!\n");
    }
}
