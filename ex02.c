#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    float n1, n2, sub;
    printf("Digite o primeiro número: ");
    scanf("%f", &n1);
    printf("Digite o segundo número: ");
    scanf("%f", &n2);
    sub = n1 - n2;
    printf("A subtração dos números selecionados é: %.2f\n", sub);
    return 0;
}