#include<stdio.h>
#include<math.h>
#define pi 3.1415
int main()
{
   float raio, altura, volume, area;

	scanf("%f",&raio); 
	scanf("%f",&altura);

	area = 2 * pi * raio * (altura + raio);
	volume = pi * pow(raio,2) * altura;

	printf("O VALOR DA AREA E = %.2f\n",area);
	printf("O VALOR DO VOLUME E = %.2f\n",volume);

	return 0;

}
