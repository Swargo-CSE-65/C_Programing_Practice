

#include <stdio.h>

int main()
{
    int n, digit, smallest;

    printf("Enter a Number: ");
    scanf("%d", &n);

    if(n < 0)
        n = -n;

    if(n == 0)
    {
        smallest = 0;
    }
    else
    {
        digit = n % 10;
        smallest = digit;
        n = n / 10;

        while(n > 0)
        {
            digit = n % 10;

            if(digit < smallest)
            {
                smallest = digit;
            }

            n = n / 10;
        }
    }

    printf("Smallest Digit = %d\n", smallest);

    return 0;
}
