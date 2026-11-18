#include <stdio.h>
#include <stdlib.h>

float celsiusParaFahrenheit(float c);
float celsiusParaKelvin(float c);
float fahrenheitParaCelsius(float f);
float kelvinParaCelsius(float k);

int main() {
    int opcao;
    float temp, res;

    printf("===== CONVERSOR DE TEMPERATURAS =====\n");
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    printf("Digite a temperatura: ");
    scanf("%f", &temp);

    switch (opcao) {
        case 1:
            res = celsiusParaFahrenheit(temp);
            printf("%.2f C = %.2f F\n", temp, res);
            break;
        case 2:
            res = celsiusParaKelvin(temp);
            printf("%.2f C = %.2f K\n", temp, res);
            break;
        case 3:
            res = fahrenheitParaCelsius(temp);
            printf("%.2f F = %.2f C\n", temp, res);
            break;
        case 4:
            res = kelvinParaCelsius(temp);
            printf("%.2f K = %.2f C\n", temp, res);
            break;
        default:
            printf("Opcao invalida!\n");
    }

    system("PAUSE");
    return 0;
}

float celsiusParaFahrenheit(float c) { return c * 9.0 / 5.0 + 32.0; }
float celsiusParaKelvin(float c) { return c + 273.15; }
float fahrenheitParaCelsius(float f) { return (f - 32.0) * 5.0 / 9.0; }
float kelvinParaCelsius(float k) { return k - 273.15; }