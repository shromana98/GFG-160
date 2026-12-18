
#include <stdio.h>

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

void Reversearray(int arr[], int s, int e)
{
    while (s < e)
    {
        swap(&arr[s], &arr[e]);
        s++;
        e--;
    }
}

void nextPermutation(int arr[], int n)
{
    int pivot = -1;

    for (int i = n - 1; i > 0; i--)
    {
        if (arr[i-1] < arr[i])
        {
            pivot = i-1;
            break;
        }
    }
    if (pivot != -1)
    {
        for (int i = n - 1; i > pivot; i--)
        {
            if (arr[i] > arr[pivot])
            {
                swap(&arr[i], &arr[pivot]);
                break;
            }
        }
    }
    Reversearray(arr, pivot + 1, n - 1);
}

int main()
{
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    int arr[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    nextPermutation(arr, n);

    printf("Next permutation result: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
