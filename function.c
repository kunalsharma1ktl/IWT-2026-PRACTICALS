#include <stdio.h>

void factorial(int n) 
{
    int fact = 1;
    int i;

    if(n < 0)
    {
        printf("Invalid");
    }
    else
    {
        for(i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("%d", fact);
    }
}

int main()
{
    int n;

    scanf("%d", &n);

    factorial(n);

    return 0;
}