#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Declaração de Variáveis e entrada de dados
    float n1, n2, sub;
    printf("Digite o primeiro número: ");
    scanf("%f", &n1);
    printf("Digite o segundo número: ");
    scanf("%f", &n2);
    //Processamento
    sub = n1 - n2;
    //Saída de dados
    printf("A subtração dos números selecionados é: %.2f\n", sub);
    return 0;
}