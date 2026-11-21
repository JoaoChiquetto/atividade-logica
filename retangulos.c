#include <stdio.h>

double areaRetangulo(double base, double altura) {
    return base * altura;
}

int main(void) {
    double baseX, alturaX, baseY, alturaY;
    double areaX, areaY;

    printf("Base e altura do retangulo X: ");
    scanf("%lf %lf", &baseX, &alturaX);

    printf("Base e altura do retangulo Y: ");
    scanf("%lf %lf", &baseY, &alturaY);

    areaX = areaRetangulo(baseX, alturaX);
    areaY = areaRetangulo(baseY, alturaY);

    printf("Area de X = %.2f\n", areaX);
    printf("Area de Y = %.2f\n", areaY);

    if (areaX > areaY) {
        printf("O retangulo X possui a maior area.\n");
    } else if (areaY > areaX) {
        printf("O retangulo Y possui a maior area.\n");
    } else {
        printf("Os retangulos possuem a mesma area.\n");
    }

    return 0;
}
