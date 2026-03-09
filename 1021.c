#include <stdio.h>

int main() {
    double valor;
    int notas[] = {100, 50, 20, 10, 5, 2};
    int moedas[] = {100, 50, 25, 10, 5, 1};
    int i, qtd;

    scanf("%lf", &valor);

    int inteiro = (int)valor;
    int centavos = (int)((valor - inteiro) * 100 + 0.5); // Corrige erro de arredondamento

    printf("NOTAS:\n");
    for (i = 0; i < 6; i++) {
        qtd = inteiro / notas[i];
        printf("%d nota(s) de R$ %d.00\n", qtd, notas[i]);
        inteiro %= notas[i];
    }

    centavos += inteiro * 100; // Adiciona moedas de R$1.00

    printf("MOEDAS:\n");
    for (i = 0; i < 6; i++) {
        qtd = centavos / moedas[i];
        printf("%d moeda(s) de R$ %.2f\n", qtd, moedas[i] / 100.0);
        centavos %= moedas[i];
    }

    return 0;
}