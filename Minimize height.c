
#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    return (x > y) - (x < y);
}

int MinDiff(int a[], int n, int k)
{
    qsort(a, n, sizeof(int), compare);

    // Initial difference
    int res = a[n - 1] - a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] - k < 0)
            continue;
        int minH = (a[0] + k < a[i] - k) ? a[0] + k : a[i] - k;

        int maxH = (a[i - 1] + k > a[n - 1] - k) ? a[i - 1] + k : a[n - 1] - k;
        int diff = maxH - minH;
        if (diff < res)
            res = diff;
    }
    return res;
}

int main()
{
    int n, k;

    printf("Enter number of towers: ");
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;

    printf("Enter value of k: ");
    if (scanf("%d", &k) != 1 || k < 0)
        return 1;

    int *arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter tower heights: ");

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1 || arr[i] < 0)
        {
            printf("Invalid height!\n");
            free(arr);
            return 1;
        }
    }

    int ans = MinDiff(arr, n, k);

    printf("Minimum difference: %d\n", ans);

    free(arr);

    return 0;
}
