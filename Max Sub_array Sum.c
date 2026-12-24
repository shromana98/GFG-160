#include <stdio.h>
#include <stdlib.h>

int maxSubarraySum(int arr[], int n) {
    int maxEnd = arr[0];
    int sum = arr[0];
    
    for (int i =1; i<n; i++){
        maxEnd = (((maxEnd + arr[i]) > arr[i]) ? (maxEnd + arr[i]) : arr[i]);
        sum = ((sum > maxEnd) ? sum : maxEnd);
    }
    return sum;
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

    int result = maxSubarraySum(arr, n);

    printf("Maximum subarray sum: %d\n", result);

    return 0;
}