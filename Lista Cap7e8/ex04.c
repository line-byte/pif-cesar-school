#include <stdio.h>
#include <stdlib.h>

int main()
{
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, total;

    printf("Digite a data (dia e mes): ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1])
    {
        printf("Data invalida!\n");
        system("PAUSE");
        return 1;
    }

    total = dia;
    for (i = 0; i < mes - 1; i++)
        total += dmes[i];

    printf("Dia do ano: %d\n", total);
    printf("Dias passados desde 1o de janeiro: %d\n", total - 1);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - total);
    system("PAUSE");
    return 0;
}