#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char msg[100];
    int k, i, len;

    printf("Digite a mensagem (letras maiusculas): ");
    gets(msg);
    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    len = strlen(msg);
    for (i = 0; i < len; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26 + 26) % 26 + 'A';
        }
    }

    puts(msg);

    system("PAUSE");
    return 0;
}