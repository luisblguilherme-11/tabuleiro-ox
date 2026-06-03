#include <stdio.h>

#include "function_validar.c"

int main(int argc, char *argv[])
{
    char tabuleiro[3][3];

    if(argc == 10)
    {
        int k = 1;

        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 3; j++)
            {
                tabuleiro[i][j] = argv[k++][0];

                if(!validar(tabuleiro[i][j]))
                {
                    printf("caractere invalido\n");
                    return 1;
                }
            }
        }
    }
    else
    {
        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 3; j++)
            {
                do
                {
                    printf(
                        "Digite o caractere da linha %d coluna %d: ",
                        i + 1,
                        j + 1
                    );

                    scanf(" %c", &tabuleiro[i][j]);

                    if(!validar(tabuleiro[i][j]))
                        printf("caractere invalido\n");

                } while(!validar(tabuleiro[i][j]));
            }
        }
    }

    for(int i = 0; i < 3; i++)
    {
        printf("| %c | %c | %c |\n",
               tabuleiro[i][0],
               tabuleiro[i][1],
               tabuleiro[i][2]);
    }

    printf("Criado por Luís Guilherme\n");
    return 0;
}
