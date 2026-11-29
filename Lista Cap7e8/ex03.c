#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define LANCES 30
#define FACES 6

int main()
{
    int lances[LANCES], freq[FACES] = {0, 0, 0, 0, 0, 0};
    int i;

    srand(time(NULL));

    for (i = 0; i < LANCES; i++)
    {
        lances[i] = rand() % 6 + 1;
        freq[lances[i] - 1]++;
    }

    printf("Lancamentos: ");
    for (i = 0; i < LANCES; i++)
        printf("%d ", lances[i]);
    printf("\n\n");

    for (i = 0; i < FACES; i++)
        printf("Face %d: %d vezes\n", i + 1, freq[i]);
    system("PAUSE");
    return 0;
}