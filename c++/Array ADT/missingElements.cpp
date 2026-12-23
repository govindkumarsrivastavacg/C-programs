#include <iostream>
int main()
{
    int l=11;
    int a[15]={6,7,8,9,11,12,15,16,17,18,19};
    int diff=a[0];
    for(int i=0;i<l;i++)
    {
        if(a[i]-i!=diff)
        {
            while(diff<a[i]-i)
            {
                std::cout<<i+diff<<"\n";
                diff++;
            }
        }
    }
    return 0;
}