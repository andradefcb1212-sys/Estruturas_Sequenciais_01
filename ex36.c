#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    float custo, lucro = 0, entrada;
    int convites, convite_lucro;

    printf("Digite o custo total do evento: ");
    scanf("%f", &custo);
    printf("Digite o valor de um convite: ");
    scanf("%f", &entrada);

    convites = custo/entrada;
    lucro = 0.23 * custo;
    convite_lucro = lucro/entrada;

    printf("Para atingir o custo do evento deverão ser vendidos %d ingressos.\n", convites);
    printf("Para superar o custo em 23%%, deverão ser vendidos %d ingressos.\n", convite_lucro);
    return 0;
}