#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float salario_funcionario, aumento = 0;
    printf("Digite o seu salário: ");
    scanf("%f", &salario_funcionario);
    aumento = salario_funcionario * 1.25;
    printf("O novo salário desse funcionário é de: R$%.2f", aumento);
    return 0;
}