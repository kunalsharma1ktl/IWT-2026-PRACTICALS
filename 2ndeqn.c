#include <stdio.h>

int main() {
    
    float u, a, t, s;
     printf("enter initial velocity:");
scanf("%f",&u);

printf("enter the value of acceleration: ");
scanf("%f", &a);
    printf("enter time:");
    scanf("%f",&t);

    s=u*t +0.5*t*t;
    printf("distance=%.2f",s);
    return 0;
}