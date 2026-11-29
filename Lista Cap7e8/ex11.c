#include <stdio.h>
#include <stdlib.h>
#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main()
{
    int ocup[BLOCOS][ANDARES][APTOS];
    int b, a, ap, totalBloco, totalGeral = 0;

    for (b = 0; b < BLOCOS; b++)
        for (a = 0; a < ANDARES; a++)
            for (ap = 0; ap < APTOS; ap++)
            {
                printf("Moradores do bloco %d, andar %d, apto %d: ", b + 1, a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }

    printf("\n");
    for (b = 0; b < BLOCOS; b++)
    {
        totalBloco = 0;
        for (a = 0; a < ANDARES; a++)
            for (ap = 0; ap < APTOS; ap++)
                totalBloco += ocup[b][a][ap];
        printf("Total de moradores do bloco %d: %d\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condominio: %d\n", totalGeral);
    system("PAUSE");
    return 0;
}