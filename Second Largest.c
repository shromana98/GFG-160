
#include <stdio.h>
#include <stdlib.h>

int getSecondLargest(int *arr, int n)
{
    int l = arr[0];
    int sl = 0;
    int found = 0;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > l)
        {
            sl = l;
            l = arr[i];
            found = 1;
        }
        else if (arr[i] < l && (!found || arr[i] > sl))
        {
            sl = arr[i];
            found = 1;
        }
    }

    return found ? sl : 0;
}

int main()
{
    int n;

    printf("Enter number of elements: ");

    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid size!\n");
        return 1;
    }

    int *arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int result = getSecondLargest(arr, n);

    printf("Second largest element: %d\n", result);

    free(arr);

    return 0;
}
