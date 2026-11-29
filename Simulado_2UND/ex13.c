#include <stdio.h>
#include <stdlib.h>
#define LOJAS 4
#define PRODUTOS 3

int main() {
    int vendas[LOJAS][PRODUTOS];
    int totalProd[PRODUTOS] = {0, 0, 0};
    int i, j, totalLoja, maisVendido = 0;

    /* Leitura das quantidades */
    for (i = 0; i < LOJAS; i++) {
        for (j = 0; j < PRODUTOS; j++) {
            printf("Loja %d - quantidade vendida do produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < LOJAS; i++) {
        totalLoja = 0;
        for (j = 0; j < PRODUTOS; j++) {
            totalLoja += vendas[i][j];
            totalProd[j] += vendas[i][j];
        }
        printf("Total vendido na loja %d: %d\n", i + 1, totalLoja);
    }

    for (j = 1; j < PRODUTOS; j++) {
        if (totalProd[j] > totalProd[maisVendido])
            maisVendido = j;
    }
    printf("Produto mais vendido na rede: %d (%d unidades)\n",
           maisVendido + 1, totalProd[maisVendido]);

    system("PAUSE");
    return 0;
}