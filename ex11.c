#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Entrada de dados e declaração de variáveis
    float salario_funcionario, imposto = 0;
    printf("Digite o seu salário: ");
    scanf("%f", &salario_funcionario);
    //Processamento
    imposto = 0.05 * salario_funcionario;
    //Saída
    printf("O imposto pago por esse funcionário será de: R$%2.f", imposto);
    return 0;
}