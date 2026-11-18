#include <stdio.h>
#include <stdlib.h>

int somaDigitos(int n); 

int main() {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    printf("A soma dos digitos de %d e %d\n", n, somaDigitos(n));

    system("PAUSE");
    return 0;
}

int somaDigitos(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + somaDigitos(n / 10);
}