#include <iostream>
#include "NumeroE.h"

using namespace std;

int main()
{
    int x, propriedade;
    scanf("%d", &x);
    propriedade = PropriedadeF(x);
    printf("\n%d\n", propriedade);
    return 0;
}
