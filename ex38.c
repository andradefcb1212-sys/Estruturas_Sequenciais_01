#include <stdio.h>
#include <windows.h>

int main(){
    //Declaração de Variáveis
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int eleit_1, eleit_2, nulos, total_eleitores;
    float percent_1, percent_2, percent_nulos;
    //Entrada de dados
    printf("Insira o total de eleitores: ");
    scanf("%d", &total_eleitores);
    printf("Insira a quantidade de votos do primeiro eleitor: ");
    scanf("%d", &eleit_1);
    printf("Insira a quantidade de votos do segundo eleitor: ");
    scanf("%d", &eleit_2);
    //Condicionais e Processamento
    if (total_eleitores >= (eleit_1 + eleit_2)){
        nulos = total_eleitores - (eleit_1 + eleit_2);
        percent_1 = ((float)eleit_1 / total_eleitores) * 100;
        percent_2 = ((float)eleit_2 / total_eleitores) * 100;
        percent_nulos = ((float)nulos / total_eleitores) * 100;
        //Saída
        printf("O eleitor 1 teve %.2f %% de votos\n", percent_1);
        printf("O eleitor 2 teve %.2f %% de votos\n", percent_2);
        printf("Durante a eleição tiveram %.2f %% de votos nulos\n", percent_nulos);
    } else if (total_eleitores < (eleit_1 + eleit_2)) {
        printf("Insira corretamente os dados solicitados!");
    }
    return 0;

}