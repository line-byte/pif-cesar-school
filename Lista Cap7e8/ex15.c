#include <stdio.h>
#include <stdlib.h>

/* Prototipos */
int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main()
{
    char texto[80];
    int pos;

    printf("Digite uma string: ");
    gets(texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    inverte(texto);
    printf("Digite a posicao do caractere a remover: ");
    scanf("%d", &pos);
    if (pos < 0 || pos >= meuStrlen(texto))
        printf("Posicao invalida!\n");
    else
    {
        removeChar(texto, pos);
        printf("Apos remover: %s\n", texto);
    }

    system("PAUSE");
    return 0;
}

int meuStrlen(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void inverte(char s[])
{
    int i, len = meuStrlen(s);
    char aux;
    for (i = 0; i < len / 2; i++)
    {
        aux = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos)
{
    int i;
    for (i = pos; s[i] != '\0'; i++)
        s[i] = s[i + 1];
}