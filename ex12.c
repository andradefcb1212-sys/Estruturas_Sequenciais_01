#include <stdio.h>
#include <windows.h>

int main(){
    //biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Entrada de dados e declaração de variáveis
    float salario_funcionario, aumento = 0;
    printf("Digite o seu salário: ");
    scanf("%f", &salario_funcionario);
    //Processamento
    aumento = salario_funcionario * 1.25;
    //Saída
    printf("O novo salário desse funcionário é de: R$%.2f", aumento);
    return 0;
}