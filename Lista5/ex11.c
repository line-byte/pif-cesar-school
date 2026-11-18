#include <stdio.h>
#include <stdlib.h>

int ehPar(int n); 

int main() {
    int n;

    printf("Digite um numero inteiro: ");
    scanf("%d", &n);

    if (ehPar(n))
        printf("O numero %d e PAR.\n", n);
    else
        printf("O numero %d e IMPAR.\n", n);

    system("PAUSE");
    return 0;
}

int ehPar(int n) {
    if (n % 2 == 0)
        return 1;
    return 0;
}