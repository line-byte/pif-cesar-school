#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char senha[] = "c@esar2026";
    char digitada[80];
    int tentativas = 0, acesso = 0;

    while (tentativas < 3 && !acesso)
    {
        printf("Digite a senha: ");
        gets(digitada);

        if (strlen(digitada) < 6)
        {
            printf("Senha muito curta (minimo 6 caracteres). Nao conta como tentativa.\n");
        }
        else if (strcmp(digitada, senha) == 0)
        {
            acesso = 1;
        }
        else
        {
            tentativas++;
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
        }
    }

    if (acesso)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    system("PAUSE");
    return 0;
}