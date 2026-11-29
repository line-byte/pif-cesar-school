#include <stdio.h>
#include <stdlib.h>
#define N 4

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario func[N];
    int i, posMaior = 0;
    float soma = 0.0, media;

    for (i = 0; i < N; i++) {
        printf("Funcionario %d\n", i + 1);
        printf("Nome (sem espacos): ");
        scanf("%s", func[i].nome);
        printf("Codigo: ");
        scanf("%d", &func[i].codigo);
        printf("Salario: ");
        scanf("%f", &func[i].salario);
        soma += func[i].salario;

        if (func[i].salario > func[posMaior].salario)
            posMaior = i;
    }
    media = soma / N;

    printf("\nMaior salario: %s (codigo %d) - R$ %.2f\n",
           func[posMaior].nome, func[posMaior].codigo, func[posMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nFuncionarios com salario abaixo da media (reajuste de 10%%):\n");
    for (i = 0; i < N; i++) {
        if (func[i].salario < media)
            printf("%s: R$ %.2f\n", func[i].nome, func[i].salario * 1.10);
    }

    system("PAUSE");
    return 0;
}