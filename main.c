#include <stdio.h>


int isPositive(int n)
{
    return n > 0;
}


int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d", &n);

    if (isPositive(n))
    {
        printf("Positive\n");
    }
    else
    {
        printf("Negative\n");
    }
    
    return 0;
}