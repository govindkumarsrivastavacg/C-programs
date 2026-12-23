
#include <iostream>
class Triangle
{
    private:
        int height;
        int base;
        int side1;
        int side2;
        int side3;
    public:
        Triangle(int h,int b,int s1,int s2,int s3)
        {
             height=h;
             base=b;
             side1=s1;
             side2=s2;
             side3=s3;
        };
       float Area(){
           
           return 0.5f*(height*base);
       };
        
        int peri(){
            return side1+side2+side3;
        };
        
};
int main() {
    int h=0,b=0,s1=0,s2=0,s3=0,p=0;
    float a=0;
    std::cout<<"Enter the height and base of the triangle: ";
    std::cin>>h>>b;
    std::cout<<"\nEnter the three sides of the triangle: ";
    std::cin>>s1>>s2>>s3;
    Triangle T(h,b,s1,s2,s3);
    a=T.Area();
    p=T.peri();
    std::cout<<"\nThe area of the triangel is: "<<a;
    std::cout<<"\nThe perimeter of the triangle is: "<<p;
    return 0;
}