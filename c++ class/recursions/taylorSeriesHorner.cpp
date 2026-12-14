#include <iostream>

double e(int x,int n)
{
   static double s=1;
   if((n==0))
   {
      return s;
   }
   s=1+(double)x/n*s;
   return e(x,n-1);
};

 int main()
 {
    int x,n;
    std::cout<<"Enter x and n:\n";
    std::cin>>x>>n;
    std::cout<<"\nThe result is: "<<e(x,n);
    return 0;
 }