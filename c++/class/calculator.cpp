#include <iostream>

template <class T>
class calculator{
    private:
        T a,b;
    public:
        calculator(T x,T y)
        {
            a=x;
            b=y;
        };
        void sum()
        {
            std::cout<<"\nThe sum is: "<< a+b;
        };
        void sub()
        {
            std::cout<<"\nThe difference is: "<< a-b;
        };
        void mul()
        {
            std::cout<<"\nThe product is: "<< a*b;
        };
        void div()
        {
            std::cout<<"\nThe division is: "<< a/b;
        };
};


int main(){
    double x=0.0,y=0.0;
    int choice=1;
    std::cout<<"\nEnter the first and second number: ";
    std::cin>>x>>y;
    calculator<double> C(x,y);
    while(choice!=0){
        std::cout<<"\n\nEnter the operation you want to perform: \nAddition: 1\nSubtraction: 2\nMultiplication: 3\nDivision: 4\nStop Operation: 0\n";
        std::cin>>choice;
        switch(choice){
            case 1:
                C.sum();
                break;
            case 2:
                C.sub();
                break;
            case 3:
                C.mul();
                break;
            case 4:
                C.div();
                break;
            case 0:
                break;
        }

    }
    
    return 0;
}