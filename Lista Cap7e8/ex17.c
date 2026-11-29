#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char nome[40], sobrenome[40], completo[90];

    printf("Digite o primeiro nome: ");
    gets(nome);
    printf("Digite o sobrenome: ");
    gets(sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));
    system("PAUSE");
    return 0;
}