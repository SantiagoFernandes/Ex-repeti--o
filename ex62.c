#include <stdio.h>

int main() {

    int n, i, nota, soma = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        scanf("%d", &nota);
        soma += nota;
    }

    printf("Media: %d\n", soma / n);

    return 0;
}