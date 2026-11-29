#include <stdio.h>
#include <stdlib.h>
#define QTD 6

typedef enum
{
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

typedef struct
{
    int codigo;
    float valor;
    Status status;
} Pedido;

int main()
{
    Pedido pedidos[QTD];
    char nomes[3][10] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int i, s, cod, novo, achou = 0;
    int qtd[3] = {0, 0, 0};
    float total[3] = {0.0, 0.0, 0.0};

    for (i = 0; i < QTD; i++)
    {
        printf("Pedido %d - codigo: ", i + 1);
        scanf("%d", &pedidos[i].codigo);
        printf("Pedido %d - valor: ", i + 1);
        scanf("%f", &pedidos[i].valor);
        pedidos[i].status = PENDENTE;
    }

    printf("\nCodigo do pedido a alterar: ");
    scanf("%d", &cod);
    printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
    scanf("%d", &novo);

    if (novo < PENDENTE || novo > ENTREGUE)
    {
        printf("Status invalido!\n");
    }
    else
    {
        for (i = 0; i < QTD; i++)
            if (pedidos[i].codigo == cod)
            {
                pedidos[i].status = (Status)novo;
                achou = 1;
            }
        if (!achou)
            printf("Pedido %d nao encontrado!\n", cod);
    }

    for (i = 0; i < QTD; i++)
    {
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nResumo por status:\n");
    for (s = PENDENTE; s <= ENTREGUE; s++)
        printf("%-10s: %d pedido(s), valor total R$ %.2f\n", nomes[s], qtd[s], total[s]);

    system("PAUSE");
    return 0;
}