#include <stdio.h>

int main(){
	float valor_custo, percentual, valor_final = 0;
	float decimal = 0;
	printf("Insira o valor de custo: \n");
	scanf("%f", &valor_custo);
	printf("Insira o acréscimo (percentual): \n");
	scanf("%f", &percentual);
	decimal = percentual / 100;
	valor_final = (decimal + 1) * valor_custo;
	printf("O valor final do produto será de R$%.2f", valor_final);
	return 0;
}
