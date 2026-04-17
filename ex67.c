#include <stdio.h>

int main() {

    int i, soma = 0, cont = 0;

    for (i = 15; i <= 100; i++) {
        soma += i;
        cont++;
    }

    printf("Media: %d\n", soma / cont);

    return 0;
}