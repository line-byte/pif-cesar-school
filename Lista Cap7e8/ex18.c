#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define QTD 3

int main()
{
    char nomes[QTD][50], aux[50];
    int i, j;

    for (i = 0; i < QTD; i++)
    {
        printf("Digite o nome %d: ", i + 1);
        gets(nomes[i]);
    }

    for (i = 0; i < QTD - 1; i++)
        for (j = 0; j < QTD - 1 - i; j++)
            if (strcmp(nomes[j], nomes[j + 1]) > 0)
            {
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }

    printf("\nNomes em ordem alfabetica:\n");
    for (i = 0; i < QTD; i++)
        puts(nomes[i]);
    system("PAUSE");
    return 0;
}