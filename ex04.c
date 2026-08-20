#include <stdio.h>
#include <windows.h>

int main(){
    //Biblioteca para leitura de caracteres especiais
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    //Entrada de dados e declaração de variáveis
    float n1, n2, n3, media = 0, soma = 0;
    printf("Digite a primeira nota: ");
    scanf("%f", &n1);
    printf("Digite a segunda nota: ");
    scanf("%f", &n2);
    printf("Digite a terceira nota: ");
    scanf("%f", &n3);
    //Processamento
    soma = n1 + n2 + n3;
    media = soma/3;
    //Saída de dados
    printf("A média do aluno foi: %.2f", media);
    return 0;
}