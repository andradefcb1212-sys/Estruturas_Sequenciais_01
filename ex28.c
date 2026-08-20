#include <stdio.h>

int main(){
	//Declaração de variáveis
	float valor, prestacao = 0;
	//Entrada de dados
	printf("Insira o valor do produto: \n");
	scanf("%f", &valor);
	//Processamento
	prestacao = valor / 5;
	//Saída de dados
	printf("O valor de cada prestação será no valor de R$%.2f", prestacao);
	return 0;
}
