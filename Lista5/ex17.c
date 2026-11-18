#include <stdio.h>
#include <stdlib.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main() {
    int n;
    long fi, fr;

    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Erro: numero negativo!\n");
    } else {
        fi = fatorialIterativo(n);
        fr = fatorialRecursivo(n);
        printf("Fatorial iterativo de %d = %ld\n", n, fi);
        printf("Fatorial recursivo de %d = %ld\n", n, fr);
        if (fi == fr)
            printf("Os resultados COINCIDEM.\n");
        else
            printf("Os resultados sao DIFERENTES.\n");
    }

    system("PAUSE");
    return 0;
}

long fatorialIterativo(int n) {
    long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

long fatorialRecursivo(int n) {
    return ((n == 0) ? (long)1 : (long)n * fatorialRecursivo(n - 1));
}