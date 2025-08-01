#include <iostream>
using namespace std;
class AbsoluteValue{
public:
    int absValue(int n){
        return (n<0) ? -n:n;
    }
    float absValue(float n) {
        return (n<0.0f) ? -n:n;
    }
};
int main() {
    AbsoluteValue absValueCalculator;
    int intNum;
    float floatNum;
    cout<<"Enter an integer: ";
    cin>>intNum;
    cout<<"Absolute value of integer: "<<absValueCalculator.absValue(intNum)<<endl;
    cout<<"Enter a float: ";
    cin>>floatNum;
    cout<<"Absolute value of float: "<<absValueCalculator.absValue(floatNum)<<endl;
    return 0;
}