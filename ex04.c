#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float n1, n2, n3, media = 0, soma = 0;
    printf("Digite a primeira nota: ");
    scanf("%f", &n1);
    printf("Digite a segunda nota: ");
    scanf("%f", &n2);
    printf("Digite a terceira nota: ");
    scanf("%f", &n3);
    soma = n1 + n2 + n3;
    media = soma/3;
    printf("A média do aluno foi: %.2f", media);
    return 0;
}