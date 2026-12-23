#include <stdio.h>
int Arr[10];

int way(int n)
{
    if(n==0 || n==1)
    {
        Arr[n]=1;
        return 1;
    }
    else
    {
        if(Arr[n-2]==-1)
        {
            Arr[n-2]=way(n-2);
        }
        if(Arr[n-1]==-1)
        {
            Arr[n-1]=way(n-1);
        }
        return Arr[n-2]+Arr[n-1];
    }
}

int main() {
    int n=0;
    printf("Enter the number of steps you want to take: ");
    scanf("%d",&n);
    for(int i=0;i<10;i++)
        {
            Arr[i]=-1;
        }
    printf("\n the number of ways to climb the steps are: %d",way(n));
    return 0;
}