#include <stdio.h>
#include <limits.h>

int maxproduct(int a[], int n)
{
    int maxprod = LLONG_MIN;
    int ltor = 1;
    int rtol = 1;
    for (int i =0; i<n; i++)
    {
        if (n==1){
            return a[0];
        }
        if (ltor == 0)
        {
            ltor = 1;
        }
        if (rtol == 0)
        {
            rtol = 1;
        }
        ltor *= a[i];
        rtol *= a[n-i-1];
        maxprod = (maxprod >ltor) ? maxprod : ltor;
        maxprod = (maxprod>rtol) ? maxprod : rtol;
    } 
    return maxprod;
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

    int maxpro = maxproduct(arr,n);
    printf("Maximum product of subarray: %d\n", maxpro);
    return 0;
}