#include <stdio.h>

int main(){
	//Entrada de dados e declaração de variáveis
	float v1, v2, v3, v4, v5, pagamento, troco = 0;
	printf("Insira o valor do produto 1: \n");
	scanf("%f", &v1);
	printf("Insira o valor do produto 2: \n");
	scanf("%f", &v2);
	printf("Insira o valor do produto 3: \n");
	scanf("%f", &v3);
	printf("Insira o valor do produto 4: \n");
	scanf("%f", &v4);
	printf("Insira o valor do produto 5: \n");
	scanf("%f", &v5);
	printf("Insira o valor que vai ser pago: \n");
	scanf("%f", &pagamento);
	//Processamento
	troco = pagamento - (v1 + v2 + v3 + v4 + v5);
	//Saída
	printf("\nO seu troco deverá ser de R$%.2f", troco);
	return 0;
}