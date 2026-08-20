#include <stdio.h>
#include <windows.h>
#define AUTONOMIA 12

int main(){
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    float tempo_gasto, velocidade_media, percurso;
    float combustivel_gasto = 0;

    printf("Insira o tempo gasto no percurso (em horas): ");
    scanf("%f", &tempo_gasto);
    printf("Insira a velocidade média durante o percurso (em Km/h): ");
    scanf("%f", &velocidade_media);

    percurso = tempo_gasto * velocidade_media;
    combustivel_gasto = percurso / 12;

    printf("O combustível gasto durante o percurso foi de: %.1f litros", combustivel_gasto);
    return 0;
}