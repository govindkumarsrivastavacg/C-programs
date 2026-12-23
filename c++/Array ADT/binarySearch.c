#include<stdio.h>

int binary(int key, int A[],int l)
{
    int high=l-1;
    int low=0;
    int mid;
    

    while(high>=low)
        {
            mid=(high+low)/2;
            if(key==A[mid])
                return mid;
            else if(key>A[mid])
                low=mid+1;
                
            else
                high=mid-1;
        }
    return -1;
    
}
int main()
{
    int A[20]={1,2,3,4,5,6,7,8,9,10,11,12};
    int l=12;
    int x;
    printf("Enter the number you want to search in the array: ");
    scanf("%d",&x);

    int result;
    result=binary(x,A,l);
    printf("%d",result);
    
    return 0;
}