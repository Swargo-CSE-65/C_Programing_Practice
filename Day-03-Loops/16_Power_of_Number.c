

#include <stdio.h>

int main()
{
    int base, exponent, i;
    int result = 1;

    printf("Enter Base: ");
    scanf("%d", &base);

    printf("Enter Exponent: ");
    scanf("%d", &exponent);

    if(exponent < 0)
    {
        printf("Please enter a non-negative exponent.");
        return 0;
    }

    for(i = 1; i <= exponent; i++)
    {
        result = result * base;
    }

    printf("Power = %d\n", result);

    return 0;
}
