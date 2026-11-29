#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 10

typedef struct
{
    char titulo[50];
    char autor[40];
    int ano;
    int disponivel; /* 1 = disponivel, 0 = emprestado */
} Livro;

/* Prototipos */
void cadastrar(Livro l[], int *n);
void listar(Livro l[], int n);
int indiceTitulo(Livro l[], int n, char titulo[]);
void buscar(Livro l[], int n);
void emprestar(Livro l[], int n);
void devolver(Livro l[], int n);

int main()
{
    Livro acervo[MAX];
    int n = 0, op;

    do
    {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar\n");
        printf("5. Devolver\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d%*c", &op);

        switch (op)
        {
        case 1:
            cadastrar(acervo, &n);
            break;
        case 2:
            listar(acervo, n);
            break;
        case 3:
            buscar(acervo, n);
            break;
        case 4:
            emprestar(acervo, n);
            break;
        case 5:
            devolver(acervo, n);
            break;
        case 0:
            printf("Encerrando...\n");
            break;
        default:
            printf("Opcao invalida!\n");
        }
    } while (op != 0);

    system("PAUSE");
    return 0;
}

void cadastrar(Livro l[], int *n)
{
    if (*n == MAX)
    {
        printf("Acervo cheio!\n");
        return;
    }
    printf("Titulo: ");
    gets(l[*n].titulo);
    printf("Autor: ");
    gets(l[*n].autor);
    printf("Ano: ");
    scanf("%d%*c", &l[*n].ano);
    l[*n].disponivel = 1;
    (*n)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro l[], int n)
{
    int i;
    if (n == 0)
    {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (i = 0; i < n; i++)
        printf("%d. %s | %s | %d | %s\n", i + 1, l[i].titulo, l[i].autor, l[i].ano,
               l[i].disponivel ? "Disponivel" : "Emprestado");
}

int indiceTitulo(Livro l[], int n, char titulo[])
{
    int i;
    for (i = 0; i < n; i++)
        if (strcmp(l[i].titulo, titulo) == 0)
            return i;
    return -1;
}

void buscar(Livro l[], int n)
{
    char titulo[50];
    int i;
    printf("Titulo a buscar: ");
    gets(titulo);
    i = indiceTitulo(l, n, titulo);
    if (i == -1)
        printf("Livro nao encontrado.\n");
    else
        printf("%s | %s | %d | %s\n", l[i].titulo, l[i].autor, l[i].ano,
               l[i].disponivel ? "Disponivel" : "Emprestado");
}

void emprestar(Livro l[], int n)
{
    char titulo[50];
    int i;
    printf("Titulo a emprestar: ");
    gets(titulo);
    i = indiceTitulo(l, n, titulo);
    if (i == -1)
        printf("Livro nao encontrado.\n");
    else if (!l[i].disponivel)
        printf("Livro ja esta emprestado.\n");
    else
    {
        l[i].disponivel = 0;
        printf("Emprestimo realizado!\n");
    }
}

void devolver(Livro l[], int n)
{
    char titulo[50];
    int i;
    printf("Titulo a devolver: ");
    gets(titulo);
    i = indiceTitulo(l, n, titulo);
    if (i == -1)
        printf("Livro nao encontrado.\n");
    else if (l[i].disponivel)
        printf("Este livro ja esta disponivel.\n");
    else
    {
        l[i].disponivel = 1;
        printf("Devolucao realizada!\n");
    }
}