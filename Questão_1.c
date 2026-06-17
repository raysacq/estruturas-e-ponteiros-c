#include <stdio.h>

int main()
{
    float preco = 100.0;
    float *ptr;

    ptr = &preco;

    *ptr = *ptr * 1.10;

    printf("Preco atualizado: %.2f\n", preco);

    return 0;
}