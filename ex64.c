#include <stdio.h>

int main() {

    int i, valor, soma = 0;

    for (i = 1; i <= 10; i++) {
        scanf("%d", &valor);

        if (valor < 40) {
            soma += valor;
        }
    }

    printf("Soma: %d\n", soma);

    return 0;
}