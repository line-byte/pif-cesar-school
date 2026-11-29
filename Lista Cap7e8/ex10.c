#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define JOGOS 5
#define N 6

int main()
{
    int jogos[JOGOS][N];
    int i, j, k, num, repetido;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++)
        for (j = 0; j < N; j++)
        {
            do
            {
                num = rand() % 60 + 1;
                repetido = 0;
                for (k = 0; k < j; k++)
                    if (jogos[i][k] == num)
                        repetido = 1;
            } while (repetido);
            jogos[i][j] = num;
        }

    for (i = 0; i < JOGOS; i++)
    {
        printf("Jogo %d: ", i + 1);
        for (j = 0; j < N; j++)
            printf("%2d ", jogos[i][j]);
        printf("\n");
    }
    system("PAUSE");
    return 0;
}