#include <iostream>
using namespace std;
class imaginary;
class real{
    int r;
public:
    void getData(){
        cout<<"Enter real part:";
        cin>>r;
    }
    int getReal(){
        return r;
    }
    friend void printComplex(real r,imaginary i);
};
class imaginary{
    int i;
public:
    void getData(){
        cout<<"Enter imaginary part:";
        cin>>i;
    }
    int getImaginary(){
        return i;
    }
    friend void printComplex(real r,imaginary i);
};
void printComplex(real r,imaginary i){
    cout<<"The Complex number is : "<<r.getReal()<<"+"<<i.getImaginary()<<"i"<<endl;
}
int main(){
    real n;
    imaginary m;
    n.getData();
    m.getData();
    printComplex(n,m);
    return 0;
}