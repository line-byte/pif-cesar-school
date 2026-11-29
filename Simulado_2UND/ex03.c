#include <stdio.h>
#include <stdlib.h>

int main() {
    int idade, dia;
    float preco = 40.0;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1=Dom, 2=Seg, ..., 7=Sab): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4)
        preco = preco / 2;

    printf("Valor do ingresso: R$ %.2f\n", preco);

    system("PAUSE");
    return 0;
}