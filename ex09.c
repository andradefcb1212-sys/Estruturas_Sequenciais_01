#include <stdio.h>
#include <windows.h>
#include <math.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int numero, quadrado = 0;
    float raiz = 0;
    printf("Digite um número: ");
    scanf("%d", &numero);
    quadrado = pow(numero, 2);
    raiz = sqrt(numero);
    printf("O quadrado do número digitado é: %d\n", quadrado);
    printf("A raiz quadrada do número digitado é: %.2f\n", raiz);
    return 0;
}