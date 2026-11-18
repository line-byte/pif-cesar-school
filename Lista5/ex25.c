#include <stdio.h>
#include <stdlib.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main() {
    int a, b;

    printf("Digite dois inteiros positivos: ");
    scanf("%d %d", &a, &b);

    printf("MDC(%d, %d) = %d\n", a, b, mdc(a, b));
    simplifica(a, b);

    system("PAUSE");
    return 0;
}

int mdc(int a, int b) {
    if (b == 0)
        return a;
    return mdc(b, a % b);
}

void simplifica(int num, int den) {
    int d = mdc(num, den);
    printf("Fracao %d/%d simplificada: %d/%d\n", num, den, num / d, den / d);
}