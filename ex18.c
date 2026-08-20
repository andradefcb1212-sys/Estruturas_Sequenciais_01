#include <stdio.h>

int main(){
	float largura, comprimento, area = 0;
	printf("Insira a largura do terreno: ");
	scanf("%f", &largura);
	printf("Insira o comprimento do terreno: ");
	scanf("%f", &comprimento);
	area = largura * comprimento;
	printf("A área do terreno é de: %.2fm²", area);
	return 0;
}
