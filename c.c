#include <stdio.h>


#define PI 3.14159265358979323846

int main() {
    double radius, volume;

    
    printf("Enter the radius of the sphere: ");
    if (scanf("%lf", &radius) != 1 || radius < 0) {
        printf("Error: Please enter a valid positive number.\n");
        return 1;
    }

    
    volume = (4.0 / 3.0) * PI * radius * radius * radius;

   
    printf("The volume of the sphere is: %.4f\n", volume);

    return 0;
}
