#include <stdio.h>
#include <stdlib.h>
#include "areas.h"

int main() {
    float raio, base, alt;

    printf("Digite o raio do circulo: ");
    scanf("%f", &raio);
    printf("Digite a base e a altura: ");
    scanf("%f %f", &base, &alt);

    printf("Area do circulo: %.2f\n", A_CIRC(raio));
    printf("Area do retangulo: %.2f\n", A_RET(base, alt));
    printf("Area do triangulo: %.2f\n", A_TRI(base, alt));

    system("PAUSE");
    return 0;
}