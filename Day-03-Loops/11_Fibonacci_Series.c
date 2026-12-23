#include <stdio.h>

int main()
{
    int i, n;
    int first = 0, second = 1, next;
    int sum = 0;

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

        sum = sum + first;

        next = first + second;
        first = second;
        second = next;
    }

    printf("\nSum = %d", sum);

    return 0;
}
