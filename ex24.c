#include <stdio.h>
#include <math.h>

int main(){
	//Declaração de variáveis
	float app_mensal, taxa;
	int meses;
	float valor_acc = 0;
	//Entrada de dados
	printf("Insira o valor da aplicação mensal: ");
	scanf("%f", &app_mensal);
	printf("Insira o valor da taxa: ");
	scanf("%f", &taxa);
	printf("Insira o número de meses da aplicação: ");
	scanf("%d", &meses);
	//Processamento
	valor_acc = (app_mensal * pow(1 + taxa, meses) - 1)/taxa;
	//Saída
	printf("O valor acumulado será de R$%.2f", valor_acc);
	return 0;
}