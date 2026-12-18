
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

void rotateArr(int arr[], int n, int d)
{
    if (n <= 0)
        return;

    d = d % n;

    Reversearray(arr, 0, d - 1);
    Reversearray(arr, d, n - 1);
    Reversearray(arr, 0, n - 1);
}

int main()
{
    int n, d;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    int arr[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter rotation count: ");
    scanf("%d", &d);

    rotateArr(arr, n, d);

    printf("Rotated array: ");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}
