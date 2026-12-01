#include<stdio.h>
int main () {
int x, sum;
printf("print x here:");
scanf("%d", &x);
sum = ++x + x-- + (x * 2);
printf("%d", sum);
return 0;
}