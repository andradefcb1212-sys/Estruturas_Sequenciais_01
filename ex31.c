#include <stdio.h>

int main(){
	//Declaração de variáveis e entrada de dados
	float salario, salario_aumento = 0;
	printf("Insira o seu salário: \n");
	scanf("%f", &salario);
	//Processamento
	salario_aumento = salario * 1.37;
	//Saída
	printf("O seu novo salário após o reajuste de 37%% será de RS%.2f", salario_aumento);
	return 0;
}
