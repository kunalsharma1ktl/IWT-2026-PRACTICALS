#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // num % 2 evaluates to 0 for even numbers, and 1 (or -1) for odd numbers
    switch (num % 2) {
        case 0:
            printf("%d is Even.\n", num);
            break;
        case 1:
        case -1: // Handles negative odd numbers (e.g., -5 % 2 = -1 in C)
            printf("%d is Odd.\n", num);
            break;
    }

    return 0;
}]'
/'