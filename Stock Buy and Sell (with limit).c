
#include <stdio.h>

int maxprofit(int p[], int n)
{
    int min = p[0];
    int res=0, diff=0;
    for (int i = 1; i < n; i++)
    {
        if (p[i] < min).
        {
            min = p[i];
        }
        diff = p[i]-min;
        if(diff>res){
            res=diff;
        }
    }

    return res;
}
int main()
{
    int n;
    printf("Enter number of days:");
    scanf("%d",&n);
    if(n<=0){
        return 0;
    }
    int p[n];
    printf("Enter stock prices for each day:");
    for(int i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
    printf("Maximum Profit %d\n", maxprofit(p,n));
    return 0;
}
