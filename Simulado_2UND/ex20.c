#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario ini, fim;
    int dur;

    printf("Horario de inicio (hora): ");
    scanf("%d", &ini.hora);
    printf("Horario de inicio (minuto): ");
    scanf("%d", &ini.minuto);
    printf("Horario de fim (hora): ");
    scanf("%d", &fim.hora);
    printf("Horario de fim (minuto): ");
    scanf("%d", &fim.minuto);

    dur = duracao(ini, fim);

    printf("Duracao: %d minutos\n", dur);
    printf("Duracao: %dh%02dmin\n", dur / 60, dur % 60);

    system("PAUSE");
    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}