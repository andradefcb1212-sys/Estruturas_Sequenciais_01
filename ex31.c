#include <stdio.h>

int main(){
	float salario, salario_aumento = 0;
	printf("Insira o seu salário: \n");
	scanf("%f", &salario);
	salario_aumento = salario * 1.37;
	printf("O seu novo salário após o reajuste de 37%% será de RS%.2f", salario_aumento);
	return 0;
}
