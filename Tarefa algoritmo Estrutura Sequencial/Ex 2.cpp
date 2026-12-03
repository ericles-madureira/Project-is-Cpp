#include<stdio.h>
#include<math.h>

int main()
{

	float l1,l2,M,N,hipotenusa;

	scanf("%f",&M);
	scanf("%f",&N);

	l1= pow(M,2)- pow(N,2);
	l2= 2 * M * N;
	hipotenusa= pow(M,2) + pow(N,2);

	printf("L1 = %.2f\n",l1);
	printf("L2 = %.2f\n",l2);
	printf("HIPOTENUSA = %.2f\n",hipotenusa);	
}
