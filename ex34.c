#include <stdio.h>
#include <math.h>

int main(){
	//Declaração de variáveis e entrada de dados
	float peso, altura, imc = 0;
	printf("Insira o seu peso (em Kg): ");
	scanf("%f", &peso);
	printf("Insira a sua altura (em Metros): ");
	scanf("%f", &altura);
	//Processamento
	imc = peso / pow(altura, 2);
	//Saída de dados
	printf("A sua relação peso/altura é igual a: %.2f", imc);
	return 0;
}