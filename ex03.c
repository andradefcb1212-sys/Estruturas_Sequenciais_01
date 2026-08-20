#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Declaração de variáveis e entrada de dados
    int n1, n2, div = 0;
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    //Processamento
    div = n1/n2;
    //Saída de dados
    printf("A divisão dos números selecionados é: %d\n", div);
    return 0;
}
