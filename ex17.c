#include <stdio.h>

int main(){
	//Declaração de variáveis e entrada de dados
	int qtd_1, qtd_2, qtd_3;
	float valor_1, valor_2, valor_3, total = 0;
	printf("Insira o valor do produto 1: ");
	scanf("%f", &valor_1);
	printf("Insira a quantidade de unidades compradas do produto 1: ");
	scanf("%d", &qtd_1);
	printf("Insira o valor do produto 2: ");
	scanf("%f", &valor_2);
	printf("Insira a quantidade de unidades compradas do produto 2: ");
	scanf("%d", &qtd_2);
	printf("Insira o valor do produto 3: ");
	scanf("%f", &valor_3);
	printf("Insira a quantidade de unidades compradas do produto 3: ");
	scanf("%d", &qtd_3);
	//Processamento
	total = (qtd_1 * valor_1) + (qtd_2 * valor_2) + (qtd_3 * valor_3);
	//Saída
	printf("O valor total da compra será de: R$%.2f", total);
	return 0;
}
