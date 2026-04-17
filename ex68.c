#include <stdio.h>

int main() {

    int n, i;
    float valor, soma = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        scanf("%f", &valor);
        soma += valor;
    }

    printf("Total: %.2f\n", soma);
    printf("Media: %.2f\n", soma / n);

    return 0;
}