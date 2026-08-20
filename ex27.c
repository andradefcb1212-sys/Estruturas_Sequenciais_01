#include <stdio.h>

int main(){
	float farenheit = 0, celsius;
	printf("Insira a temperatura em graus Celsius: \n");
	scanf("%f", &celsius);
	farenheit = (9 * celsius + 160) / 5;
	printf("A temperatura de %.2f°C corresponde a %.2f°F", celsius, farenheit);
	return 0;
}