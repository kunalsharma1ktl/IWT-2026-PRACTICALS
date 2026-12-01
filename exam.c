#include<stdio.h>
int main (){
float length = 10;
float breadth = 10;
float area;
float perimeter;
scanf("%f %f", &length, &breadth);
area = length * breadth;
printf("%.0f\n", area);
perimeter = 2 * (length + breadth);
printf("%.0f", perimeter);
return 0;
}