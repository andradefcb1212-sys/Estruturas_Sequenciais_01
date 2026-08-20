#include <stdio.h>

int main(){
	int valor1, valor2, soma;
	float media;

	printf("Digite o primeiro valor: ");
	scanf("%d", &valor1);
	printf("Digite o segundo valor: ");
	scanf("%d", &valor2);
	
	soma = valor1 + valor2;
	media = soma/2.0;
	
	printf("\n----RESULTADOS---\n");
	printf("Somatório: %d\n", soma);
	printf("Média: %.2f\n\n", media);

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