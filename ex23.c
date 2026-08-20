#include <stdio.h>
int main(){
	//Declaração de Variáveis e Entrada de dados
	char produto[20];
	float valor_produto, novo_valor;
	printf("Insira o nome do produto: ");
	scanf("%s", produto);
	printf("Insira o valor atual do produto: ");
	scanf("%f", &valor_produto);
	printf("-----------------------------\n");
	//Processamento
	novo_valor = valor_produto * 0.91;
	//Saída
	printf("O novo valor do produto depois do desconto é de R$%.2f", novo_valor);
	return 0;
}