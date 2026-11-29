#include <stdio.h>
#include <stdlib.h>

/* Prototipos */
void imprimeTabuleiro(char t[][3]);
char verifica(char t[][3]);

int main()
{
    char tab[3][3];
    char jogador = 'X', resultado = ' ';
    int i, j, lin, col, jogadas = 0;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            tab[i][j] = ' ';

    imprimeTabuleiro(tab);

    while (resultado == ' ')
    {
        printf("Jogador %c - digite linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2)
        {
            printf("Posicao fora do tabuleiro!\n");
            continue;
        }
        if (tab[lin][col] != ' ')
        {
            printf("Posicao ja ocupada!\n");
            continue;
        }

        tab[lin][col] = jogador;
        jogadas++;
        imprimeTabuleiro(tab);
        resultado = verifica(tab);

        if (resultado == ' ')
            jogador = (jogador == 'X') ? 'O' : 'X';
    }

    if (resultado == 'E')
        printf("Empate!\n");
    else
        printf("O jogador %c venceu!\n", resultado);

    system("PAUSE");
    return 0;
}

void imprimeTabuleiro(char t[][3])
{
    int i;
    printf("\n");
    for (i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c \n", t[i][0], t[i][1], t[i][2]);
        if (i < 2)
            printf("---+---+---\n");
    }
    printf("\n");
}

char verifica(char t[][3])
{
    int i, j;

    for (i = 0; i < 3; i++)
    {
        if (t[i][0] != ' ' && t[i][0] == t[i][1] && t[i][1] == t[i][2])
            return t[i][0];
        if (t[0][i] != ' ' && t[0][i] == t[1][i] && t[1][i] == t[2][i])
            return t[0][i];
    }

    /* Diagonais */
    if (t[1][1] != ' ' && t[0][0] == t[1][1] && t[1][1] == t[2][2])
        return t[1][1];
    if (t[1][1] != ' ' && t[0][2] == t[1][1] && t[1][1] == t[2][0])
        return t[1][1];

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (t[i][j] == ' ')
                return ' ';

    return 'E';
}