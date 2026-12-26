#include <stdio.h>

int main() {
    int brent, mariquit, sum;

    printf("Enter first integer: ");
    scanf("%d", &brent);

    printf("Enter second integer: ");
    scanf("%d", &mariquit);

    sum = brent + mariquit;

    printf("Sum = %d\n", sum);
    return 0;
}