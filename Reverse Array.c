#include <stdio.h>

void reverseArray(int a[], int n){
    for(int i=0;i<n/2;i++){
        int t = a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=t;
    }
}

int main(){
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);

    if (n<=0){
        printf("Invalid size of array");
        return 0;
    }
    int a[n];
    printf("Enter the array elements:");

    for(int i=0; i<n;i++){
        scanf("%d", &a[i]);
    }
    reverseArray(a,n);
    printf("Reversed Array:");

    for(int i= 0; i<n; i++){
        printf("%d",a[i]);
    }
    return 0;
}