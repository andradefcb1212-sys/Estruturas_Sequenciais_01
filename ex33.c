#include <stdio.h>

int main(){
	//Declaração de variáveis
	float altura, alt_deg;
	int degraus;
	//Entrada de dados
	printf("Insira a altura desejada: ");
	scanf("%f", &altura);
	printf("\nInsira a altura de cada degrau: ");
	scanf("%f", &alt_deg);
	//Processamento
	degraus = altura/alt_deg;
	//Saída
	printf("O usuário deverá subir aproximadamente %d degraus para atingir o seu objetivo!", degraus);
	return 0;
}
