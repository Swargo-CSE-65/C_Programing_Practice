
#include <stdio.h>

int main()
{
    int n, i, arr[100];
    int largest, secondLargest;
    int found = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
            found = 1;
        }
        else if(arr[i] < largest)
        {
            if(found == 0 || arr[i] > secondLargest)
            {
                secondLargest = arr[i];
                found = 1;
            }
        }
    }

    if(found == 1)
    {
        printf("Second Largest = %d\n", secondLargest);
    }
    else
    {
        printf("Second Largest does not exist\n");
    }

    return 0;
}
