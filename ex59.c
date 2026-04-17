#include <stdio.h>

int main() {

    int i, valor, negativos = 0;

    for (i = 1; i <= 10; i++) {
        scanf("%d", &valor);

        if (valor < 0) {
            negativos++;
        }
    }

    printf("Quantidade de valores negativos: %d\n", negativos);

    return 0;
}







