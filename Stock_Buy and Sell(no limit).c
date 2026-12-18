
#include <stdio.h>

int maxprofit(int p[], int n)
{
    int res = 0;

    for (int i = 1; i < n; i++)
    {
        if (p[i] > p[i - 1])
        {
            res += p[i] - p[i - 1];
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
    printf("Maximum Profit%d\n", maxprofit(p,n));
    return 0;
}
