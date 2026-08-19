#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float diagonal, area = 0;
    printf("Digite o valor da diagonal do quadrado (em metros): ");
    scanf("%f", &diagonal);
    area = pow(diagonal, 2)/2;
    printf("A área do quadrado é: %.2f m²", area);
    return 0;
}