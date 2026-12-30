#include <stdio.h>

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}
int MissingNumber(int a[], int n)
{
    for(int i = 0; i<n; i++)
    {
        while(a[i]>=1 && a[i]<=n && a[i]!=a[a[i]-1])
        {
            swap(&a[i],&a[a[i]-1]);
        }
    }

    for(int i =1; i<=n;i++)
    {
        if (i!=a[i-1])
        {
            return i;
        }
    }
    return n+1;
}

int main()
{
    int n;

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
    int missing = MissingNumber(arr, n);
    printf("Missing number: %d\n", missing);
    return 0;
}