#include <stdio.h>

int main(){
	//Declaração de variáveis
	int ano_atual, ano_nascimento, idade = 0, idade_2028 = 0;
	//Entrada de dados
	printf("Insira o seu ano de nascimento: \n");
	scanf("%d", &ano_nascimento);
	printf("Insira o ano em que estamos atualmente: \n");
	scanf("%d", &ano_atual);
	//Processamento
	idade = ano_atual - ano_nascimento;
	idade_2028 = idade + (2028 - ano_atual);
	//Saída
	printf("Você tem %d anos atualmente e em 2028 terá %d anos.", idade, idade_2028);
	return 0;
}
