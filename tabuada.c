#include <stdio.h>

int main(){
    int n;
    printf("Digite um número: \n");
    scanf("%i", &n);

    for (int i = 1; i <= 10; i++)
    {
        printf("%i vezes %i é igual a %d\n", n, i, n * i);
    }
    
    return 0;
}