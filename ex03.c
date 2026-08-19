#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int n1, n2, div = 0;
    printf("Digite o primeiro número: ");
    scanf("%d", &n1);
    printf("Digite o segundo número: ");
    scanf("%d", &n2);
    div = n1/n2;
    printf("A divisão dos números selecionados é: %d\n", div);
    return 0;
}
