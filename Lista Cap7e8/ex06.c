#include <stdio.h>
#include <stdlib.h>
#define L 3
#define C 3

int main()
{
    int a[L][C], b[L][C], s[L][C];
    int i, j;

    printf("Matriz A:\n");
    for (i = 0; i < L; i++)
        for (j = 0; j < C; j++)
        {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }

    printf("Matriz B:\n");
    for (i = 0; i < L; i++)
        for (j = 0; j < C; j++)
        {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }

    for (i = 0; i < L; i++)
        for (j = 0; j < C; j++)
            s[i][j] = a[i][j] + b[i][j];

    printf("\nMatriz A:\n");
    for (i = 0; i < L; i++)
    {
        for (j = 0; j < C; j++)
            printf("%5d", a[i][j]);
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (i = 0; i < L; i++)
    {
        for (j = 0; j < C; j++)
            printf("%5d", b[i][j]);
        printf("\n");
    }

    printf("\nMatriz Soma (A + B):\n");
    for (i = 0; i < L; i++)
    {
        for (j = 0; j < C; j++)
            printf("%5d", s[i][j]);
        printf("\n");
    }
    system("PAUSE");
    return 0;
}