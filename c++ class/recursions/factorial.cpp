#include <iostream>

int fact(int n)
{
    if(n==0 || n==1)
    {
        return 1;
    }
    else
    {
        return fact(n-1)*n;
    }
};
int main()
{
    int n=0;
    std::cout<<"Enter the number whose factorial you want to find: ";
    std::cin>>n;
    if(n<0)
    {
        std::cout<<"\nEnter a valid value and try again";
    }
    else{
        std::cout<<"\nThe factorial of "<<n<<" is: "<<fact(n);
    }
    
    return 0;
}

