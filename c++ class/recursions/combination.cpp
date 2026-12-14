#include <iostream>

int C(int n,int r)
{
    if(n==r||r==0)
        return 1;
    else
        return C(n-1,r-1)+C(n-1,r);
}

int main()
{
    int n=0,r=0;
    std::cout<<"Enter the values of n and r: ";
    std::cin>>n>>r;
    std::cout<<"\nThe result is: "<<C(n,r);
    return 0;
}