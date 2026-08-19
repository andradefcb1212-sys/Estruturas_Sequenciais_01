#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float n1, n2, media = 0;
    int p1, p2;
    printf("Digite a primeira nota: ");
    scanf("%f", &n1);
    printf("Digite a segunda nota: ");
    scanf("%f", &n2);
    printf("Digite o peso da primeira nota: ");
    scanf("%d", &p1);
    printf("Digite o peso da segunda nota: ");
    scanf("%d", &p2);
    media = ((n1 *p1) + (n2 * p2)) / (p1 + p2);
    printf("A média ponderada do aluno foi: %.2f", media);
    printf("Teste");
    return 0;
}