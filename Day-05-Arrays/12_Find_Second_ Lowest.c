
#include <stdio.h>

int main()
{
    int n, i, arr[100];
    int lowest, secondLowest;
    int found = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    lowest = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] < lowest)
        {
            secondLowest = lowest;
            lowest = arr[i];
            found = 1;
        }
        else if(arr[i] > lowest)
        {
            if(found == 0 || arr[i] < secondLowest)
            {
                secondLowest = arr[i];
                found = 1;
            }
        }
    }

    if(found == 1)
    {
        printf("Second Lowest = %d\n", secondLowest);
    }
    else
    {
        printf("Second Lowest does not exist\n");
    }

    return 0;
}
