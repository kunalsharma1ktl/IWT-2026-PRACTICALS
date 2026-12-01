#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int source[n], destination[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &source[i]);
    }

    // Copying elements from source to destination
    for (i = 0; i < n; i++) {
        destination[i] = source[i];
    }

    printf("\nElements of the copied array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", destination[i]);
    }

    return 0;
}
