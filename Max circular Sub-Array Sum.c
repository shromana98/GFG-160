#include <stdio.h>
#include <stdlib.h>

int maxCircularSum(int arr[], int n) {
    int totsum = 0, currmaxsum =0, currminsum = 0, sum =0, cirsum =0;
    int maxsum = arr[0], minsum = arr[0];
    for (int i =0; i<n; i++){
        currmaxsum = (((currmaxsum + arr[i]) > arr[i]) ? (currmaxsum + arr[i]) : arr[i]);
        maxsum = ((maxsum > currmaxsum) ? maxsum : currmaxsum);
        currminsum = (((currminsum + arr[i]) < arr[i]) ? (currminsum + arr[i]) : arr[i]);
        minsum = ((minsum < currminsum) ? minsum : currminsum);
        totsum += arr[i];
    }
    sum = totsum;
    cirsum = totsum - minsum;
    if(minsum == totsum){
        return sum;
    }
    return (sum > cirsum) ? sum : cirsum;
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

    int result = maxCircularSum(arr, n);

    printf("Maximum subarray sum: %d\n", result);

    return 0;
}