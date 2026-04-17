#include <stdio.h>

int main() {
    int n1, n2;

    printf("Digite o primeiro valor: ");
    scanf("%d", &n1);


        printf("Digite o segundo valor (diferente de zero): ");
        scanf("%d", &n2);
while (n2==0)
{
    printf("Valor invalido! O segundo valor nao pode ser zero.\n");
   printf("Digite o segundo valor (diferente de zero):\n ");
        scanf("%d", &n2);

}


    printf("Resultado da divisao: %d\n", n1 / n2);

    return 0;
}