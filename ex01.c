#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para Leitura de Caracteres Especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Declaração de variáveis e entrada de dados
    int n1, n2, soma;
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    //Processamento
    soma = n1 + n2;
    //Saída
    printf("A soma dos números selecionados é: %d\n", soma);
    return 0;
}