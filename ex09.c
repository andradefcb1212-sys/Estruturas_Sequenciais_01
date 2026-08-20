#include <stdio.h>
#include <windows.h>
#include <math.h>

int main(){
    //Biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Entrada de dados e declaração de variáveis
    int numero, quadrado = 0;
    float raiz = 0;
    printf("Digite um número: ");
    scanf("%d", &numero);
    //Processamento
    quadrado = pow(numero, 2);
    raiz = sqrt(numero);
    //Saída de dados
    printf("O quadrado do número digitado é: %d\n", quadrado);
    printf("A raiz quadrada do número digitado é: %.2f\n", raiz);
    return 0;
}