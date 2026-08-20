#include <stdio.h>
#include <windows.h> //Biblioteca para leitura de caracteres especiais
#define DESCONTO 0.25

int main(){
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int num_ap;
    float valor_diaria, valor_promocional, total_100, total_70, total_sem_desconto100, valor_n_arrecadado;

    //Entrada de dados
    printf("Digite a quantidade de apartamentos desse hotel: ");
    scanf("%d", &num_ap);
    printf("Digite o valor da diária por apartamento (final de semana completo): ");
    scanf("%f", &valor_diaria);

    //Processamento
    valor_promocional = valor_diaria * (1 - DESCONTO);
    total_100 = valor_promocional * num_ap;
    total_70 = valor_promocional * num_ap * 0.70f;
    total_sem_desconto100 = valor_diaria * num_ap;
    valor_n_arrecadado = total_sem_desconto100 - total_100;

    //Saída
    printf("\n-----RESULTADOS-----\n");
    printf("Valor promocional da diária: R$%.2f\n", valor_promocional);
    printf("Valor total arrecadado com 100%% da ocupação: R$%.2f\n", total_100);
    printf("Valor total arrecadado com 70%% da ocupação: R$%.2f\n", total_70);
    printf("Valor perdido/sem arrecadação (100%% ocupação): R$%.2f", valor_n_arrecadado);
    return 0;
}