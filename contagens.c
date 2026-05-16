#include <stdio.h> <!--refazer-->

int main()
{
    int n, totalPares = 0, totalImpares = 0;

    for (int i = 1; i < 100; i++)
    {
        if(i % 2 == 0){
        totalPares++;
            printf("Par: %i\n", totalPares);
        }else{
            totalImpares++;
            printf("Impar: %i\n", totalImpares);
        }
    }

    return 0;
}