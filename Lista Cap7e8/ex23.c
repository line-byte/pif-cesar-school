#include <stdio.h>
#include <stdlib.h>
#define TARIFA 5.0

typedef struct
{
    int hora, minuto;
} Hora;
typedef struct
{
    char placa[10];
    Hora entrada, saida;
} Veiculo;

/* Prototipo: devolve a permanencia em minutos */
int permanencia(Veiculo v);

int main()
{
    Veiculo v;
    int minutos, horasCobradas;
    float valor;

    printf("Placa: ");
    scanf("%s", v.placa);
    printf("Hora de entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Hora de saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v);
    horasCobradas = (minutos + 59) / 60;
    valor = horasCobradas * TARIFA;

    printf("\nPlaca: %s\n", v.placa);
    printf("Permanencia: %d h %d min\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);
    system("PAUSE");
    return 0;
}

int permanencia(Veiculo v)
{
    int ini = v.entrada.hora * 60 + v.entrada.minuto;
    int fim = v.saida.hora * 60 + v.saida.minuto;
    if (fim < ini)
        fim += 24 * 60;
    return fim - ini;
}