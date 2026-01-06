#include <iostream>
#include "NumerosE.h"

using namespace std;

int main()
{
    int propriedade;
    int contador = 1000;
    while (contador<=9999){
        propriedade = PropriedadeF(contador);
        if (propriedade == 1)
        printf("\n%d", contador);
        contador++;
    }

    return 0;
}
