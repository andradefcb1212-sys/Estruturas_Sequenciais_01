#include <stdio.h>

int main(){
	//Declaração de variáveis
	int valor1, valor2, soma;
	float media;
	//Entrada de dados
	printf("Digite o primeiro valor: ");
	scanf("%d", &valor1);
	printf("Digite o segundo valor: ");
	scanf("%d", &valor2);
	//Processamento
	soma = valor1 + valor2;
	media = soma/2.0;
	//Saídas simples
	printf("\n----RESULTADOS---\n");
	printf("Somatório: %d\n", soma);
	printf("Média: %.2f\n\n", media);
	//Condicional para o cálculo do resto da divisão
	printf("Resto da divisão do somatório por cada valor:\n");
	if (valor1 != 0){
		printf("%d %% %d = %d\n", soma, valor1, soma % valor1);
	} else {
		printf("%d %% %d = Erro (divisão por zero)\n", soma, valor1);
	}
	if (valor1 != 0){
		printf("%d %% %d = %d\n", soma, valor1, soma % valor1);
	} else {
		printf("%d %% %d = Erro (divisão por zero)\n", soma, valor1);
	}
	return 0;
}