#include <stdio.h>
#include <stdlib.h>
#define QTD 3

typedef union
{
    int i;
    float f;
    char c;
} Valor;

typedef enum
{
    INTEIRO,
    REAL,
    CARACTERE
} Tipo;

typedef struct
{
    Tipo tipo;
    Valor valor;
} Registro;

int main()
{
    Registro reg[QTD];
    int i, op;

    for (i = 0; i < QTD; i++)
    {
        printf("Registro %d - tipo (1=inteiro, 2=real, 3=caractere): ", i + 1);
        scanf("%d", &op);

        switch (op)
        {
        case 1:
            reg[i].tipo = INTEIRO;
            printf("Digite o inteiro: ");
            scanf("%d", &reg[i].valor.i);
            break;
        case 2:
            reg[i].tipo = REAL;
            printf("Digite o real: ");
            scanf("%f", &reg[i].valor.f);
            break;
        default:
            reg[i].tipo = CARACTERE;
            printf("Digite o caractere: ");
            scanf(" %c", &reg[i].valor.c);
            break;
        }
    }

    printf("\nRegistros:\n");
    for (i = 0; i < QTD; i++)
    {
        switch (reg[i].tipo)
        {
        case INTEIRO:
            printf("Registro %d (inteiro): %d\n", i + 1, reg[i].valor.i);
            break;
        case REAL:
            printf("Registro %d (real): %.2f\n", i + 1, reg[i].valor.f);
            break;
        case CARACTERE:
            printf("Registro %d (caractere): %c\n", i + 1, reg[i].valor.c);
            break;
        }
    }

    printf("\nsizeof(Valor) = %d bytes\n", (int)sizeof(Valor));
    system("PAUSE");
    return 0;
}