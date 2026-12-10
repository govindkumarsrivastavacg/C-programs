#include <iostream>

int sum(int n)
{
    if(n==0)
    {
        return 0;
    }
    else
    {
        return sum(n-1)+n;
    }
}
int main()
{
    int n;
    std::cout<<"Enter the number till the sum you want to find: ";
    std::cin>>n;
    std::cout<<"\nThe sum of the first natural numbers is :"<<sum(n);
}