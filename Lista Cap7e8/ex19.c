#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define QTD 5

int main()
{
    char nomes[QTD][30];
    int i, maior = 0, menor = 0, mesmaLetra = 0;

    for (i = 0; i < QTD; i++)
    {
        printf("Digite o nome %d: ", i + 1);
        gets(nomes[i]);
    }

    for (i = 1; i < QTD; i++)
    {
        if (strlen(nomes[i]) > strlen(nomes[maior]))
            maior = i;
        if (strlen(nomes[i]) < strlen(nomes[menor]))
            menor = i;
        if (tolower(nomes[i][0]) == tolower(nomes[0][0]))
            mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes que comecam com a mesma letra do primeiro (alem dele): %d\n", mesmaLetra);
    system("PAUSE");
    return 0;
}