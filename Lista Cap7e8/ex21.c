#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int horas, minutos, segundos;
} Tempo;

/* Prototipo */
Tempo somaTempo(Tempo a, Tempo b);

int main()
{
    Tempo t1, t2, total;

    printf("Primeiro tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Segundo tempo (horas minutos segundos): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    total = somaTempo(t1, t2);

    printf("Soma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);
    system("PAUSE");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo t;
    t.segundos = a.segundos + b.segundos;
    t.minutos = a.minutos + b.minutos;
    t.horas = a.horas + b.horas;

    t.minutos += t.segundos / 60;
    t.segundos = t.segundos % 60;
    t.horas += t.minutos / 60;
    t.minutos = t.minutos % 60;

    return t;
}