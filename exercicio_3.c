#include <stdio.h>
int main(void){
  float temps[50];
  float soma = 0;
  float media = 0;
  for (int i = 1; i <= 50; i++){
    printf("Escreva a %dª temperatura: ", i);
    scanf("%f", &temps[i - 1]);
    soma += temps[i-1];
  }
  media = soma / 50;
  printf("A média das temperaturas é %2.f." , media);
  return 0;
}
