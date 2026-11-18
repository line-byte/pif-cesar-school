#include <stdio.h>
#include <stdlib.h>

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);

int main() {
    int opcao;
    float n1, n2, res;

    printf("1.Soma 2.Sub 3.Mult 4.Div\n");
    printf("Escolha a operacao: ");
    scanf("%d", &opcao);

    printf("Digite o primeiro valor: ");
    scanf("%f", &n1);
    printf("Digite o segundo valor: ");
    scanf("%f", &n2);

    switch (opcao) {
        case 1:
            res = soma(n1, n2);
            printf("Resultado: %.2f\n", res);
            break;
        case 2:
            res = subtrai(n1, n2);
            printf("Resultado: %.2f\n", res);
            break;
        case 3:
            res = multiplica(n1, n2);
            printf("Resultado: %.2f\n", res);
            break;
        case 4:
            if (n2 == 0)
                printf("Erro: divisao por zero!\n");
            else {
                res = divide(n1, n2);
                printf("Resultado: %.2f\n", res);
            }
            break;
        default:
            printf("Opcao invalida!\n");
    }

    system("PAUSE");
    return 0;
}

float soma(float a, float b) { return a + b; }
float subtrai(float a, float b) { return a - b; }
float multiplica(float a, float b) { return a * b; }
float divide(float a, float b) { return a / b; }