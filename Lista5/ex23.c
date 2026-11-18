#include <stdio.h>
#include <stdlib.h>

#define DOBRO(x) x*2
#define DOBRO_OK(x) ((x)*2)

int dobro(int x);

int main() {
    printf("Macro  DOBRO(2+3)    = %d\n", DOBRO(2+3));
    printf("Funcao dobro(2+3)    = %d\n", dobro(2+3));
    printf("Macro corrigida DOBRO_OK(2+3) = %d\n", DOBRO_OK(2+3));

    system("PAUSE");
    return 0;
}

int dobro(int x) {
    return x * 2;
}