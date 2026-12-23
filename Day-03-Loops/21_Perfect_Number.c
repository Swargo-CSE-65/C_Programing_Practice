

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter a Number: ");
    scanf("%d", &n);

    for(i = 1; i < n; i++)
    {
        if(n % i == 0)
        {
            sum = sum + i;
        }
    }

    if(n > 1 && sum == n)
    {
        printf("Perfect Number");
    }
    else
    {
        printf("Not Perfect Number");
    }

    return 0;
}
