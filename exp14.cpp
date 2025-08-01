#include <iostream>
using namespace std;
class Calculator{
public:
    inline int add(int a,int b){
        return a+b;
    }
    inline int subtract(int a,int b){
        return a-b;
    }
    inline int multiply(int a,int b){
        return a*b;
    }
    inline int divide(int a,int b){
        if(b!=0){
            return a/b;
        }
        else{
            cout<<"Division by zero not possible"<<endl;
            return 0;
        }
    }
};
void calculateByReference(int &a,int &b){
    cout<<"Using Reference Variables:"<<endl;
    cout<<"Sum: "<<a+b<<endl;
    cout<<"Difference: "<<a-b<<endl;
    cout<<"Product: "<<a*b<<endl;
    if(b!=0){
        cout<<"Division: "<<a/b<<endl;
    }
    else{
        cout<<"Division by zero not possible"<<endl;
    }
    cout<<endl;
}
#define ADD(a,b) (a+b)
#define SUBTRACT(a,b) (a-b)
#define MULTIPLY(a,b) (a*b)
#define DIVIDE(a,b) (a/b)
int main() {
    int num1,num2;
    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;
    Calculator calc;
    cout<<"Using Inline Functions:"<<endl;
    cout<<"Sum: "<<calc.add(num1,num2)<<endl;
    cout<<"Difference: "<<calc.subtract(num1,num2)<<endl;
    cout<<"Product: "<<calc.multiply(num1,num2)<<endl;
    cout<<"Division: " <<calc.divide(num1,num2)<<endl;
    cout<<endl;
    calculateByReference(num1,num2);
    cout<<"Using Macros:"<<endl;
    cout<<"Sum: "<<ADD(num1,num2)<<endl;
    cout<<"Difference: "<<SUBTRACT(num1,num2)<<endl;
    cout<<"Product: "<<MULTIPLY(num1,num2)<<endl;
    if(num2!=0){
        cout<<"Division: "<<DIVIDE(num1,num2)<<endl;
    }
    else{
        cout<<"Division by zero not possible"<<endl;
    }
    return 0;
}