#include <stdio.h>

int main()
{
    int n, i, arr[100], sum = 0;
    float average;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }

    average = (float)sum / n;

    printf("Average = %.2f\n", average);

    return 0;
}
