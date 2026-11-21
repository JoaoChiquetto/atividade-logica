#include <stdio.h>

int main(void) {
    int quantidade, i, menores = 0;
    char nomes[100][50];
    int idades[100];
    double alturas[100];
    double soma = 0, media, percentual;

    printf("Quantas pessoas deseja cadastrar (1 a 100)? ");
    scanf("%d", &quantidade);

    if (quantidade < 1 || quantidade > 100) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    for (i = 0; i < quantidade; i++) {
        printf("\nDados da pessoa %d:\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", nomes[i]);

        printf("Idade: ");
        scanf("%d", &idades[i]);

        printf("Altura em metros: ");
        scanf("%lf", &alturas[i]);
    }

    // O mesmo indice representa a mesma pessoa nos tres vetores.
    for (i = 0; i < quantidade; i++) {
        soma = soma + alturas[i];

        if (idades[i] < 16) {
            menores = menores + 1;
        }
    }

    media = soma / quantidade;
    percentual = menores * 100.0 / quantidade;

    printf("\nAltura media: %.2f m\n", media);
    printf("Pessoas com menos de 16 anos: %.1f%%\n", percentual);
    printf("Nomes das pessoas com menos de 16 anos:\n");

    for (i = 0; i < quantidade; i++) {
        if (idades[i] < 16) {
            printf("%s\n", nomes[i]);
        }
    }

    return 0;
}
