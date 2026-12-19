#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 20; i++)
    {
        if (i % 2 == 0)
        {
            printf("Even number is :%d\n", i);
        }
        
        else
        {
            printf("Odd number is : %d\n", i);
        }
    }

    return 0;
}
