#include <stdio.h>

int main(){
	float valor, prestacao = 0;
	printf("Insira o valor do produto: \n");
	scanf("%f", &valor);
	prestacao = valor / 5;
	printf("O valor de cada prestação será no valor de R$%.2f", prestacao);
	return 0;
}
