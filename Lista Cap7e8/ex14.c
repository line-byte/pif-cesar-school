
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Prototipo */
int ehPalindromo(char s[]);

int main()
{
    char palavra[80];

    printf("Digite uma palavra: ");
    gets(palavra);

    if (ehPalindromo(palavra))
        printf("\"%s\" e um palindromo.\n", palavra);
    else
        printf("\"%s\" nao e um palindromo.\n", palavra);

    system("PAUSE");
    return 0;
}

int ehPalindromo(char s[])
{
    int i, len = strlen(s);
    for (i = 0; i < len / 2; i++)
        if (s[i] != s[len - 1 - i])
            return 0;
    return 1;
}