#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float exp, base, resultado = 0;
    printf("Insira a base: ");
    scanf("%f", &base);
    printf("Insira o expoente: ");
    scanf("%f", &exp);
    resultado = pow(base, exp);
    printf("O resultado de %f elevado a %f é: %.2f", base, exp, resultado);
    return 0;
    
}
