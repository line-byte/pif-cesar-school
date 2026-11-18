#include <stdio.h>
#include <stdlib.h>

int maior(int a, int b); 

int main() {
    int n1, n2;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);
    printf("Digite o segundo numero: ");
    scanf("%d", &n2);

    printf("O maior numero e %d\n", maior(n1, n2));

    system("PAUSE");
    return 0;
}

int maior(int a, int b) {
    if (a > b)
        return a;
    return b;
}