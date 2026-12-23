#include <iostream>

int exp(int x,int y)
{
    if(y==0)
        return 1;
    else
        return exp(x,y-1)*x;
};

int main()
{
    int x=0,y=0;
    std::cout<<"Enter the value of x and y: ";
    std::cin>>x>>y;
    std::cout<<"\n The result of the x to the power y is: "<<exp(x,y);
    return 0;
}