#include <stdio.h>

int main() {
    double u, a, t;
    double v, s;

    
    printf("Enter initial velocity (u): ");
    scanf("%lf", &u);

    printf("Enter acceleration (a): ");
    scanf("%lf", &a);

    printf("Enter time (t): ");
    scanf("%lf", &t);

    
    v = u + (a * t);

    
    s = (u * t) + (0.5 * a * t * t);

    
    printf("\n--- Results ---\n");
    printf("Final Velocity (v = u + at) = %.2lf\n", v);
    printf("Displacement (s = ut + 0.5at^2) = %.2lf\n", s);

    return 0;
}
