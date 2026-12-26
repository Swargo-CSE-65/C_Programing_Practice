
#include <stdio.h>

int main()
{
    int n, arr[100];
    int positive = 0, negative = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        if(arr[i] > 0)
        {
            positive++;
        }
        else if(arr[i] < 0)
        {
            negative++;
        }
    }

    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);

    return 0;
}
