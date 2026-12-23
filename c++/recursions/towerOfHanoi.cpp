
#include <iostream>
using namespace std;

void toh(int n,int a,int b,int c)
{
    if(n==0)
        return;

    toh(n-1,a,c,b);

    cout<<"\nFrom "<<a<<" to "<<c;

    toh(n-1,b,a,c);
}

int main()
{
    int n,a=1,b=2,c=3;

    cout<<"Enter the number of disks you want: ";
    cin>>n;
    toh(n,a,b,c);

    return 0;
}
