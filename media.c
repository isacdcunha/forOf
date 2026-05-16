#include <stdio.h>

int main(int argc, char const *argv)
{
    float nota, media, somatoria = 0.0;
    int total;
    printf("Quantas notas?\n");
    scanf("%i", &total);
    for (int i = 0; i < total; i++){
        do
        {
            printf("Apenas valores de 0 a 10: \n");
            scanf("%f", &nota);
        } while (nota > 10.0 || nota < 0.0);
        somatoria += nota;
    }
    media = somatoria / total;
    printf("Média: %.2f", media);
    return 0;
}