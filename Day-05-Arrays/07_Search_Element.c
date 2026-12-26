
#include <stdio.h>

int main()
{
    int n, arr[100];
    int search, found = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter search value: ");
    scanf("%d", &search);

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == search)
        {
            found = 1;
            printf("Found at index %d\n", i);
            break;
        }
    }

    if(found == 0)
    {
        printf("Not Found\n");
    }

    return 0;
}
