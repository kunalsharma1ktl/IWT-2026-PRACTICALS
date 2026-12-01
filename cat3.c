#include <stdio.h>

int main() {
    int countdown = 3;

    // Loop runs as long as countdown is greater than 0
    while (countdown < 0) {
        printf("%d\n", countdown);
        countdown--; // Decrement the variable by 1
    }

    printf("Go!\n");

    return 0;
}
