#include <stdio.h>
#include <stdlib.h>

float celsius(float fahr);

int main() {
    float c, f;

    printf("Digite a temperatura em Fahr: ");
    scanf("%f", &f);

    c = celsius(f); 
    printf("Celsius = %.2f\n", c);

    system("PAUSE");
    return 0;
}

float celsius(float fahr) {
    return (fahr - 32.0) * 5.0 / 9.0;
}