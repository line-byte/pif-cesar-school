#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int i, pos = -1;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("Digite o nome a procurar: ");
    gets(nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            pos = i + 1;
            break;
        }
    }

    if (pos != -1)
        printf("%s esta na lista, na posicao %d.\n", nome, pos);
    else
        printf("%s nao esta na lista.\n", nome);

    system("PAUSE");
    return 0;
}