#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Declaração de variáveis e entrada de dados
    float salario_atual, salario_minimo;
    int resultado = 0;
    printf("Digite o seu salário atual: ");
    scanf("%f", &salario_atual);
    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &salario_minimo);
    //Processamento
    resultado = salario_atual/salario_minimo;
    //Saída
    printf("O seu salário atual é equivalente a %d salários mínimos", resultado);
    return 0;
}
