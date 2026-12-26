
#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("\n");
    printf("====================================\n");
    printf("       CREATIVITY CALCULATOR        \n");
    printf("          ADDITION MACHINE         \n");
    printf("====================================\n");

    printf("\nEnter your first integer: ");
    scanf("%d", &num1);

    printf("Enter your second integer: ");
    scanf("%d", &num2);

    sum = num1 + num2;

    printf("\n");
    printf("====================================\n");
    printf("           CALCULATION             \n");
    printf("====================================\n");

    printf("\n");
    printf("       %d\n", num1);
    printf("      + %d\n", num2);
    printf("      --------\n");
    printf("      = %d\n", sum);

    printf("\n");
    printf("====================================\n");
    printf("       RESULT: %d                  \n", sum);
    printf("====================================\n");

    printf("\n  Thank you for using my calculator!\n");
    printf("       Keep adding and learning!\n\n");

    return 0;
}
