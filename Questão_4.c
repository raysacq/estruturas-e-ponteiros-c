#include <stdio.h>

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
        printf("Produto %d\n", i + 1);
        printf("ID: %d\n", (ptr + i)->id);
        printf("Preco: %.2f\n\n", (ptr + i)->preco);
    }
}

int main()
{
    struct Produto estoque[3] =
    {
        {1, 100.0},
        {2, 250.0},
        {3, 75.5}
    };

    imprimir_produtos(estoque, 3);

    return 0;
}