#include <stdio.h>

int main(){
	//Entrada de dados e declaração de variáveis
	int ano_nasc, ano_atual, idade = 0, idade_semanas = 0;
	printf("Insira o seu ano de nascimento: ");
	scanf("%d", &ano_nasc);
	printf("Insira o ano em que nos encontramos: ");
	scanf("%d", &ano_atual);
	//Processamento
	idade = ano_atual - ano_nasc;
	idade_semanas = 52 * idade;
	//Saída de dados
	printf("Você tem %d anos, ou em outras palavras, você tem %d semanas!", idade, idade_semanas);
	return 0;
}