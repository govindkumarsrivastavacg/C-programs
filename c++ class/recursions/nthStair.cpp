// Q3. Count Ways to Reach the Nth Stair

// You can jump either 1, 2, or 3 steps at a time.

// Calculate the total number of ways to reach stair N.

#include <iostream>
int arr[100];

int ways(int n)
{
    if(n==0||n==1)
    {
        arr[n]=1;
        return 1;
    }
    else if(n==2)
    {
        arr[2]=2;
        return 2;
    }
    else
    {
        if(arr[n-3]==-1)
            arr[n-3]=ways(n-3);
        if(arr[n-2]==-1)
            arr[n-2]=ways(n-2);
        if(arr[n-1]==-1)
            arr[n-1]=ways(n-1);
        return arr[n-3]+arr[n-2]+arr[n-1];
    }
}

int main()
{
    int n;
    std::cout<<"Enter the step you want to take: ";
    std::cin>>n;
    for(int i=0;i<100;i++)
        {
            arr[i]=-1;
        }
    std::cout<<"The number of ways you can climb to that stair is: "<<ways(n);
    return 0;
}
