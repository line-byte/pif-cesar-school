#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159

float area(float r); 

int main() {
    float raio;

    printf("Digite o raio da esfera: ");
    scanf("%f", &raio);

    printf("A area da esfera e %.2f\n", area(raio));

    system("PAUSE");
    return 0;
}

float area(float r) {
    return (4 * PI * r * r);
}