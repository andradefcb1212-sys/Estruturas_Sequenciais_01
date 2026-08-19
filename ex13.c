#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float salario_minimo, kilowatts, valor_kw = 0, valor_pagar = 0, valor_novo = 0;
    printf("Insira o valor do salário mínimo: ");
    scanf("%f", &salario_minimo);
    printf("Insira o consumo de kilowatts da residência: ");
    scanf("%f", &kilowatts);
    valor_kw = salario_minimo/15;
    printf("O valor de um Kilowatt é igual a: R$%.2f\n", valor_kw);
    valor_pagar = valor_kw * kilowatts;
    printf("A residência deve pagar R$%.2f\n", valor_pagar);
    valor_novo = valor_pagar * (1 - 0.15);
    printf("Considerando o desconto, o novo valor que a residência deve pagar é de R$%.2f\n", valor_novo);
    return 0;
}