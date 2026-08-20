#include <stdio.h>

int main(){
	float altura, alt_deg;
	int degraus;
	printf("Insira a altura desejada: ");
	scanf("%f", &altura);
	printf("\nInsira a altura de cada degrau: ");
	scanf("%f", &alt_deg);
	degraus = altura/alt_deg;
	printf("O usuário deverá subir aproximadamente %d degraus para atingir o seu objetivo!", degraus);
	return 0;
}
