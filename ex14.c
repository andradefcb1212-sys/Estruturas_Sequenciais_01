#include <stdio.h>

int main(){
//Entrada de dados
	int peso;
	int gramas = 0, novo_peso = 0;
	printf("Insira o seu peso atual (apenas valores inteiros): ");
	scanf("%d", &peso);
//Processamento
	gramas = peso * 1000;
	novo_peso = 1.05 * gramas;
//Saída de dados
  printf("Você tem atualmente %d g, e caso engorde 5%, terá: %d g", gramas, novo_peso);
	return 0;
}