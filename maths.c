#include <stdio.h>
#include <math.h> 
#include <ctype.h> 
#include <string.h> 
#include <time.h> 

#define PI 3.14 

int main() { 
    char ch = 'a'; 
    char name[] = "c programming"; 
    
    printf("square root of 25 = %.2f\n", sqrt(25)); 
    printf("length of string = %lu\n", strlen("hari")); 
    
    if(isalpha(ch)) {
        printf("%c is an alphabet\n", ch); 
    }
    
    printf("PI = %.2f\n", PI); 
    
    return 0; 
}
