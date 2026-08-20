#include <stdio.h>

int main(){
	float ponto_inicial, ponto_final, velocidade;
	float variacao_esp = 0, velocidade_ms = 0;
	float tempo = 0;
	printf("Insira o ponto inicial (em KM): ");
	scanf("%f", &ponto_inicial);
	printf("Insira o ponto final (em KM): ");
	scanf("%f", &ponto_final);
	printf("Insira a velocidade (em Km/h): ");
	scanf("%f", &velocidade);
	variacao_esp = (ponto_final - ponto_inicial) * 1000;
	velocidade_ms = velocidade / 3.6;
	tempo = variacao_esp / velocidade_ms;
	printf("O tempo médio esperado para esse percurso é de %.2f seg", tempo);
	return 0;
}
