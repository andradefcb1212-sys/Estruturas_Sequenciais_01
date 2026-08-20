#include <stdio.h>
#include <math.h>
#define M_PI 3.14
#include <windows.h>

int main(){
	//Biblioteca para a leitura de caracteres especiais
	SetConsoleOutputCP(65001);
	SetConsoleCP(65001);
	//Declaração de variáveis e entrada de dados
	int selecao;
	float base = 0, altura = 0, area_triangulo = 0;
	float lado, area_quadrado = 0;
	float raio, area_circulo = 0;
	float base_maior, base_menor, altura_trap, area_trapezio = 0;
	float base_ret, altura_ret, area_retangulo = 0;
	float diag_maior, diag_menor, area_losango = 0;
	//Menu de escolha da figura geométrica desejada
	printf("Escolha qual a figura geométrica desejada para calcular.\n");
	printf("1 - Triângulo\n");
	printf("2 - Quadrado\n");
	printf("3 - Círculo\n");
	printf("4 - Trapézio\n");
	printf("5 - Retângulo\n");
	printf("6 - Losango\n");
	scanf("%d", &selecao);
	//Condicional para a execução do cálculo a partir da escolha realizada no menu
	if (selecao == 1){
		printf("Você escolheu calcular a área do Triângulo!\n");
		printf("--------------------------------------------\n");
		printf("Insira o valor da sua base: \n");
		scanf("%f", &base);
		printf("Insira o valor da sua altura: \n");
		scanf("%f", &altura);
		area_triangulo = (base * altura) / 2;
		printf("A área do seu triângulo é igual a: %.2f m²\n", area_triangulo);
	} else if (selecao == 2){
		printf("Você escolheu calcular a área do Quadrado!\n");
		printf("--------------------------------------------\n");
		printf("Insira o valor do lado do seu quadrado: \n");
		scanf("%f", &lado);
		area_quadrado = pow(lado, 2);
		printf("A área do seu quadrado é igual a: %.2f m²\n", area_quadrado);
	} else if (selecao == 3){
		printf("Você escolheu calcular a área do Círculo!\n");
		printf("--------------------------------------------\n");
		printf("Insira o valor do raio do seu círculo: \n");
		scanf("%f", &raio);
		area_circulo = M_PI * (pow(raio, 2));
		printf("A área do seu círculo é igual a: %.2f m²\n", area_circulo);
	} else if (selecao == 4){
		printf("Você escolheu calcular a área do Trapézio!\n");
		printf("--------------------------------------------\n");
		printf("Insira o valor da base maior: \n");
		scanf("%f", &base_maior);
		printf("Insira o valor da base menor: \n");
		scanf("%f", &base_menor);
		printf("Insira o valor da altura: \n");
		scanf("%f", &altura_trap);
		area_trapezio = ((base_maior + base_menor)) * altura_trap/2;
		printf("A área do seu trapézio é igual a: %.2f m²\n", area_trapezio);
	} else if (selecao == 5){
		printf("Você escolheu calcular a área do Retângulo!\n");
		printf("--------------------------------------------\n");
		printf("Insira o valor da sua base: \n");
		scanf("%f", &base_ret);
		printf("Insira o valor da sua altura: \n");
		scanf("%f", &altura_ret);
		area_retangulo = (base_ret * altura_ret);
		printf("A área do seu retângulo é igual a: %.2f m²\n", area_retangulo);
	} else if (selecao == 6){
		printf("Você escolheu calcular a área do Losango!\n");
		printf("--------------------------------------------\n");
		printf("Insira o valor da sua diagonal maior: \n");
		scanf("%f", &diag_maior);
		printf("Insira o valor da sua diagonal menor: \n");
		scanf("%f", &diag_menor);
		area_losango = (diag_maior * diag_menor) / 2;
		printf("A área do seu losango é igual a: %.2f m²\n", area_losango);
	}
	return 0;
}
