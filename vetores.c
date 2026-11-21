#include <stdio.h>

int main(void) {
    int quantidade, i;
    double numeros[100];

    printf("Quantos numeros deseja digitar (1 a 100)? ");
    scanf("%d", &quantidade);

    if (quantidade < 1 || quantidade > 100) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    for (i = 0; i < quantidade; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%lf", &numeros[i]);
    }

    printf("\nNUMEROS DIGITADOS:\n");
    for (i = 0; i < quantidade; i++) {
        printf("%.2f\n", numeros[i]);
    }

    return 0;
}
