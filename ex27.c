#include <stdio.h>

int main(){
	//Declaração de variáveis
	float farenheit = 0, celsius;
	//Entrada de dados
	printf("Insira a temperatura em graus Celsius: \n");
	scanf("%f", &celsius);
	//Processamento
	farenheit = (9 * celsius + 160) / 5;
	//Saída
	printf("A temperatura de %.2f°C corresponde a %.2f°F", celsius, farenheit);
	return 0;
}