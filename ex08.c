#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float salario_atual, salario_minimo;
    int resultado = 0;
    printf("Digite o seu salário atual: ");
    scanf("%f", &salario_atual);
    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &salario_minimo);
    resultado = salario_atual/salario_minimo;
    printf("O seu salário atual é equivalente a %d salários mínimos", resultado);
    return 0;
}
