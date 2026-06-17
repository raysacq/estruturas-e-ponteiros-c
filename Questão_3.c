#include <stdio.h>

struct Produto
{
    int id;
    float preco;
};

void aplicar_desconto(struct Produto *produto, float desconto)
{
    produto->preco = produto->preco -
                     (produto->preco * desconto / 100);
}

int main()
{
    struct Produto produto;

    produto.id = 1;
    produto.preco = 100.0;

    printf("Produto ID: %d\n", produto.id);
    printf("Preco antes do desconto: %.2f\n", produto.preco);

    aplicar_desconto(&produto, 20);

    printf("Preco depois do desconto: %.2f\n", produto.preco);

    return 0;
}