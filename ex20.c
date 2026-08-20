#include <stdio.h>

int main(){
	float comprimento, largura, profundidade, volume = 0, valor_servico = 0;
	printf("Insira o valor do comprimento da piscina: ");
	scanf("%f", &comprimento);
	printf("Insira o valor da largura da piscina: ");
	scanf("%f", &largura);
	printf("Insira a profunidade da piscina: ");
	scanf("%f", &profundidade);
	volume = comprimento * largura * profundidade;
	valor_servico = volume * 45;
	printf("O valor total do serviço será de R$%.2f", valor_servico);
	return 0;
}