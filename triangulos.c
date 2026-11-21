#include <stdio.h>
#include <math.h>

// Calcula a area usando os tres lados (formula de Heron).
double areaTriangulo(double a, double b, double c) {
    double p;
    p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main(void) {
    double aX, bX, cX, aY, bY, cY;
    double areaX, areaY;

    printf("Tres lados do triangulo X: ");
    scanf("%lf %lf %lf", &aX, &bX, &cX);

    printf("Tres lados do triangulo Y: ");
    scanf("%lf %lf %lf", &aY, &bY, &cY);

    if (aX <= 0 || bX <= 0 || cX <= 0 ||
        aX + bX <= cX || aX + cX <= bX || bX + cX <= aX) {
        printf("Os lados de X nao formam um triangulo.\n");
        return 1;
    }

    if (aY <= 0 || bY <= 0 || cY <= 0 ||
        aY + bY <= cY || aY + cY <= bY || bY + cY <= aY) {
        printf("Os lados de Y nao formam um triangulo.\n");
        return 1;
    }

    areaX = areaTriangulo(aX, bX, cX);
    areaY = areaTriangulo(aY, bY, cY);

    printf("Area de X = %.4f\n", areaX);
    printf("Area de Y = %.4f\n", areaY);

    if (areaX > areaY) {
        printf("O triangulo X possui a maior area.\n");
    } else if (areaY > areaX) {
        printf("O triangulo Y possui a maior area.\n");
    } else {
        printf("Os triangulos possuem a mesma area.\n");
    }

    return 0;
}
