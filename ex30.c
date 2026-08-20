#include <stdio.h>

int main(){
	//Declaração de variáveis
	float custo_fabrica, custo_consumidor = 0;
	float distribuidor = 0.48, impostos = 0.45;
	//Entrada de dados
	printf("Insira o custo de fábrica do carro: \n");
	scanf("%f", &custo_fabrica);
	//Processamento
	custo_consumidor = ((impostos + 1) * custo_fabrica) * (1 + distribuidor);
	//Saída
	printf("O custo final do carro para o consumidor é de R$%.2f", custo_consumidor);
	return 0;
}
