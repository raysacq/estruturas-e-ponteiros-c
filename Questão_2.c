#include <stdio.h>

void aplicar_desconto(float *preco, float desconto)
{
    *preco = *preco - (*preco * desconto / 100);
}

int main()
{
    float preco = 100.0;

    printf("Preco antes do desconto: %.2f\n", preco);

    aplicar_desconto(&preco, 20);

    printf("Preco depois do desconto: %.2f\n", preco);

    return 0;
}