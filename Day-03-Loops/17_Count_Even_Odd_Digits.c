

#include <stdio.h>

int main()
{
    int n, digit;
    int even = 0, odd = 0;

    printf("Enter a Number: ");
    scanf("%d", &n);

    if(n < 0)
        n = -n;

    if(n == 0)
    {
        even = 1;
    }

    while(n > 0)
    {
        digit = n % 10;

        if(digit % 2 == 0)
            even++;
        else
            odd++;

        n = n / 10;
    }

    printf("Even Digit = %d\n", even);
    printf("Odd Digit = %d\n", odd);

    return 0;
}
