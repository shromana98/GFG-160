
#include <stdio.h>

void pushZerosToEnd(int arr[], int n)
{
    int c = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] != 0)
        {
            if (i != c)
            {
                int t = arr[i];
                arr[i] = arr[c];
                arr[c] = t;
            }

            c++;
        }
    }
}

int main()
{
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    pushZerosToEnd(arr, n);

    printf("Array after moving zeros: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
