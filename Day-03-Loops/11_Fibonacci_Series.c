#include <stdio.h>

int main()
{
    int i, n;
    int first = 0, second = 1, next;

    printf("Enter The Number Of Term: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);


        next = first + second;
        first = second;
        second = next;
    }


    return 0;
}
