#include <stdio.h>

int main() {
    int N, i;

    do {
        scanf("%d", &N);
    } while (N <= 0);

    for (i = 1; i <= N; i++) {
        printf("%d\n", i);
    }

    return 0;
}