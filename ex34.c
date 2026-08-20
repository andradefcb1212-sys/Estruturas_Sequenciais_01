#include <stdio.h>
#include <math.h>

int main(){
	float peso, altura, imc = 0;
	printf("Insira o seu peso (em Kg): ");
	scanf("%f", &peso);
	printf("Insira a sua altura (em Metros): ");
	scanf("%f", &altura);
	imc = peso / pow(altura, 2);
	printf("A sua relação peso/altura é igual a: %.2f", imc);
	return 0;
}