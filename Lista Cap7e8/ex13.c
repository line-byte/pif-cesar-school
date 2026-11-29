#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char frase[200];
    int i, len, vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);

    len = strlen(frase);
    for (i = 0; i < len; i++)
    {
        c = frase[i];
        if (c >= 'A' && c <= 'Z')
            c = c + 32;

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vogais++;
        else if (c >= 'a' && c <= 'z')
            consoantes++;
        else if (c == ' ')
            espacos++;
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);
    system("PAUSE");
    return 0;
}