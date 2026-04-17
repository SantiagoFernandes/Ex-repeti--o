#include <stdio.h>

int main() {
    int n1, n2;
    char opcao;

    do {
        do {
            printf("Digite a primeira nota (0 a 10): ");
            scanf("%d", &n1);
        } while (n1 < 0 || n1 > 10);

        do {
            printf("Digite a segunda nota (0 a 10): ");
            scanf("%d", &n2);
        } while (n2 < 0 || n2 > 10);

        printf("Media: %d\n", (n1 + n2) / 2);

        printf("NOVO CALCULO (S/N)? ");
        scanf(" %c", &opcao);

    } while (opcao == 'S' || opcao == 's');

    return 0;
}