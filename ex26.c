#include <stdio.h>

int main(){
	//Entrada de dados e declaração de variáveis
	float a, b, c, d, e, f;
	float x = 0, y = 0;
	printf("Leia a: \n");
	scanf("%f", &a);
	printf("Leia b: \n");
	scanf("%f", &b);
	printf("Leia c: \n");
	scanf("%f", &c);
	printf("Leia d: \n");
	scanf("%f", &d);
	printf("Leia e: \n");
	scanf("%f", &e);
	printf("Leia f: \n");
	scanf("%f", &f);
	//Processamento 
	x = ((c*e) - (b*f))/((a*e) - (b*d));
	y = ((a*f) - (c*d))/((a*e) - (b*d));
	//Saída de dados
	printf("------------------\n");
	printf("a%.2f + b%.2f = c\n", x, y);
	return 0;
}
 