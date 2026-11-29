#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    char nome[50];
    int matricula;
    float nota1, nota2;
} Aluno;

int main()
{
    Aluno a;
    float media;

    printf("Nome: ");
    gets(a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0;

    printf("\nAluno: %s (matricula %d)\n", a.nome, a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7.0)
        printf("Situacao: Aprovado\n");
    else if (media >= 4.0)
        printf("Situacao: Final\n");
    else
        printf("Situacao: Reprovado\n");

    system("PAUSE");
    return 0;
}