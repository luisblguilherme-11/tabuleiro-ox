#include <stdio.h>
#include <assert.h>

#include "function_validar.c"

int main()
{
    assert(validar('X') == 1);
    assert(validar('O') == 1);
    assert(validar('Z') == 0);

    printf("Criado por Luís Guilherme\n");
    return 0;
}
