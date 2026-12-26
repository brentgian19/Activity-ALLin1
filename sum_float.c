#include <stdio.h>

int main() {
    float brent, mariquit, sum;

    printf("Enter first number: ");
    scanf("%f", &brent);

    printf("Enter second number: ");
    scanf("%f", &mariquit);

    sum = brent + mariquit;

    printf("Sum = %.2f\n", sum);
    return 0;
}
