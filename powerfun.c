#include <stdio.h>

int main() {
    float base, result = 1.0;
    int exponent;

    printf("Enter the base number: ");
    scanf("%f", &base);

    printf("Enter a positive integer exponent: ");
    scanf("%d", &exponent);

   
    while (exponent > 0) {
        result *= base;
        exponent--;
    }

    printf("Result = %.2lf\n", result);

    return 0;
}