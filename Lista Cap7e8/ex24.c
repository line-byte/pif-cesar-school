#include <stdio.h>
#include <stdlib.h>
#define QTD 5

typedef struct
{
    char alimento[40];
    float peso;
    float calorias;
} Dieta;

int main()
{
    Dieta refeicao[QTD];
    int i, maisCalorico = 0;
    float total = 0.0;

    for (i = 0; i < QTD; i++)
    {
        printf("Alimento %d: ", i + 1);
        gets(refeicao[i].alimento);
        printf("Peso da porcao (g): ");
        scanf("%f%*c", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%f%*c", &refeicao[i].calorias);

        total += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[maisCalorico].calorias)
            maisCalorico = i;
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso (g)", "Calorias");
    for (i = 0; i < QTD; i++)
        printf("%-20s %10.1f %10.1f\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);

    printf("\nTotal de calorias da refeicao: %.1f\n", total);
    printf("Alimento mais calorico: %s (%.1f cal)\n",
           refeicao[maisCalorico].alimento, refeicao[maisCalorico].calorias);
    system("PAUSE");
    return 0;
}