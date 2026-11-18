#include <stdio.h>
#include <stdlib.h>

void contagem(int n);
void contagemCrescente(int n);

int main() {
    int n;

    printf("Digite um numero positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: o numero deve ser positivo!\n");
    } else {
        printf("--- Versao 1: de %d ate 1 ---\n", n);
        contagem(n);
        printf("--- Versao 2: de 1 ate %d ---\n", n);
        contagemCrescente(n);
        printf("Fogo!\n");
    }

    system("PAUSE");
    return 0;
}

/* Versao 1: imprime de n ate 1 e, no final, "Fogo!" */
void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagem(n - 1);
}

/* Versao 2: imprime de 1 ate n.
   O que muda: a chamada recursiva vem ANTES do printf.
   Assim, a funcao desce ate o caso base (n == 0) e so imprime
   na volta (desempilhamento), em ordem crescente.
*/
void contagemCrescente(int n) {
    if (n == 0)
        return;
    contagemCrescente(n - 1);
    printf("%d\n", n);
}