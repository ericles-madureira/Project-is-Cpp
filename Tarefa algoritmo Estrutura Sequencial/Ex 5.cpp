#include<stdio.h>
#include<math.h>

int main()
{
    float A,B,C,D,det;

    scanf("%f",&A);
    scanf("%f",&B);
    scanf("%f",&C);
    scanf("%f",&D);

    det = (A * D) - (B * C);

    printf("O VALOR DO DETERMINANTE E = %.2f\n",det);

    return 0;
}
