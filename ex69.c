#include <stdio.h>

int main() {

    float valor, soma = 0;
    int cont = 0;
    char opcao;

    do {
        scanf("%f", &valor);
        soma += valor;
        cont++;

        printf("MAIS MERCADORIAS (S/N)? ");
        scanf(" %c", &opcao);

    } while (opcao == 'S' || opcao == 's');

    printf("Total: %.2f\n", soma);
    printf("Media: %.2f\n", soma / cont);

    return 0;
}