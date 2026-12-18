
#include <stdio.h>
void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}
void findmajority(int a[], int n, int *majority, int *count){
    int ele1 = -1, ele2 = -1, cnt1 = 0, cnt2 = 0;

    for(int i = 0; i<n; i++){
        int ele = a[i];

        if(ele == ele1){
            cnt1++;
        }
        else if (ele == ele2){
            cnt2++;
        }
        else if (cnt1 == 0){
            ele1 = ele;
            cnt1++;
        }
        else if (cnt2 == 0){
            ele2 = ele;
            cnt2++;
        }
        else{
            cnt1--;
            cnt2--;
        }
    }
    cnt1 = 0;
    cnt2 = 0;
    for (int i =0; i<n; i++){
        if(a[i] == ele1){
            cnt1++;
        }
        else if (a[i] == ele2){
            cnt2++;
        }
    }
    int k = 0;
    if (cnt1 > n/3){
        majority[k++] = ele1;
    }
    if (cnt2 > n/3){
        majority[k++] = ele2;
    }
    *count = k;
    if (k == 2 && majority [0] > majority [1]){
        swap(&majority[0], &majority[1]);
    }
}

int main()
{
    int arr[] = {2, 2, 3, 1, 3, 2, 1, 1};

    int n = sizeof(arr) / sizeof(arr[0]);

    int res[2];
    int resSize;

    findmajority(arr, n, res, &resSize);

    printf("Majority elements: ");

    for (int i = 0; i < resSize; i++)
    {
        printf("%d ", res[i]);
    }

    if (resSize == 0)
        printf("No majority elements");

    return 0;
}
