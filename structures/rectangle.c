#include<stdio.h>
typedef struct rectangle{
    float length;
    float breadth;
}rectangle;


float find_area(rectangle r){
    float area=r.length*r.breadth;
    return area;
}
int main(){
    rectangle r;
    printf("Enter the value of length: ");
    scanf("%f.0f",&r.length);
    printf("\nENter the value of breadth: ");
    scanf("%f.0f",&r.breadth);
    float area=find_area(r);
    printf("\nThe size of rectangle is: %zu bytes",sizeof(rectangle));
    printf("\nThe area of the rectagle is: %f",area);
    return 0;
}