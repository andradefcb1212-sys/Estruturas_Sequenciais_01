#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para leitura dos caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Entrada e declaração de variáveis
    float diagonal, area = 0;
    printf("Digite o valor da diagonal do quadrado (em metros): ");
    scanf("%f", &diagonal);
    //Processamento
    area = pow(diagonal, 2)/2;
    //Saída
    printf("A área do quadrado é: %.2f m²", area);
    return 0;
}