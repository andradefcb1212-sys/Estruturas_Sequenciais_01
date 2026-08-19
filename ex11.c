#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float salario_funcionario, imposto = 0;
    printf("Digite o seu salário: ");
    scanf("%f", &salario_funcionario);
    imposto = 0.05 * salario_funcionario;
    printf("O imposto pago por esse funcionário será de: R$%2.f", imposto);
    return 0;
}