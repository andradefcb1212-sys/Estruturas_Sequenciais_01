#include <stdio.h>

int main(){
	int ano_atual, ano_nascimento, idade = 0, idade_2028 = 0;
	printf("Insira o seu ano de nascimento: \n");
	scanf("%d", &ano_nascimento);
	printf("Insira o ano em que estamos atualmente: \n");
	scanf("%d", &ano_atual);
	idade = ano_atual - ano_nascimento;
	idade_2028 = idade + (2028 - ano_atual);
	printf("Você tem %d anos atualmente e em 2028 terá %d anos.", idade, idade_2028);
	return 0;
}
