#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca de leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Declaração de variáveis e entrada de dados
    float exp, base, resultado = 0;
    printf("Insira a base: ");
    scanf("%f", &base);
    printf("Insira o expoente: ");
    scanf("%f", &exp);
    //Processamento
    resultado = pow(base, exp);
    //Saída
    printf("O resultado de %f elevado a %f é: %.2f", base, exp, resultado);
    return 0;
    
}
