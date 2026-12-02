/*Function to calculate the value of a raised to b*/
#include<stdio.h>
double power(double,int);
int main()
{
    double a,c;
    int b;
    printf("Enter a and b:");
    scanf("%lf%d",&a,&b);
    c=power(a,b);
    printf("\n %lf to the power %d is %lf ",a,b,c);
    return 0;
}
double power(double x,int n)
{
    double d=1.0;
    if(x>-100.0 && x<100.0)
    {
        if(n>0){
            for(int i=1; i<=n;i++)
            {
                d=d*x;
            }
        }
        else{
            for(int i=1;i<=(-1*(n));i++)
            {
                d=d*(1/x);
            }
        }
    }
    return(d);
}
