#include <stdio.h>

int main() {

    int a, b, i, soma = 0, inicio, fim;

    scanf("%d %d", &a, &b);

    if (a < b) {
        inicio = a;
        fim = b;
    } else {
        inicio = b;
        fim = a;
    }

    for (i = inicio; i <= fim; i++) {
        soma += i;
    }

    printf("Soma: %d\n", soma);

    return 0;
}