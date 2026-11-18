#include <stdio.h>
#include <stdlib.h>

long fibonacci(int n);

int main() {
    int qtd, i;

    printf("Digite a quantidade de termos: ");
    scanf("%d", &qtd);

    for (i = 0; i < qtd; i++)
        printf("%ld ", fibonacci(i));
    printf("\n");

    system("PAUSE");
    return 0;
}

long fibonacci(int n) {
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}