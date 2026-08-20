#include <stdio.h>

int main(){
	char nome_1[50], nome_2[50], nome_3[50];
	printf("Insira o primeiro nome: \n");
	scanf("%s", nome_1);
	printf("Insira o segundo nome: \n");
	scanf("%s", nome_2);
	printf("Insira o terceiro nome: \n");
	scanf("%s", nome_3);
	printf("--------------------------------------------\n");
	printf("%s, %s \n%s", nome_1, nome_3, nome_2);
	return 0;
}