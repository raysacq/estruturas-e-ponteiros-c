#include <stdio.h>
#include <stdlib.h>

struct Produto
{
    int id;
    float preco;
};

void imprimir_produtos(struct Produto *ptr, int quantidade)
{
    int i;

    for(i = 0; i < quantidade; i++)
    {
        printf("\nProduto %d\n", i + 1);
        printf("ID: %d\n", (ptr + i)->id);
        printf("Preco: %.2f\n", (ptr + i)->preco);
    }
}

int main()
{
    int quantidade;
    int i;

    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &quantidade);

    struct Produto *estoque;

    estoque = malloc(quantidade * sizeof(struct Produto));

    if(estoque == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    for(i = 0; i < quantidade; i++)
    {
        printf("\nProduto %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &((estoque + i)->id));

        printf("Preco: ");
        scanf("%f", &((estoque + i)->preco));
    }

    printf("\n=== LISTA DE PRODUTOS ===\n");

    imprimir_produtos(estoque, quantidade);

    free(estoque);

    return 0;
}