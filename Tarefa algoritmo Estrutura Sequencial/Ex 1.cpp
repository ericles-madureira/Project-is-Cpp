#include <stdio.h>
#include <stdlib.h>

const float ano = 365.25;
const int dia = 24;
const int hora = 60;
const int minuto = 60;

int main(){
  int idade;
  float batimentos;

  printf("\nEntre com a idade: ");
  scanf("%d", &idade);

  batimentos = idade * ano * dia * hora * minuto;

  printf("Se a pessoa viver %d ano(s), seu coração baterá %.1f veze(s).\n", idade, batimentos);

  return 0;
}


