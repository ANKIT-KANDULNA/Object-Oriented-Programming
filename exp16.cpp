#include <iostream>
using namespace std;
class Complex{
public:
    int real,imag;
    Complex(int r=0,int i=0){
        this->real=r;
        this->imag=i;
    }
    friend Complex addComplexNatural(Complex &c1,Complex &c2);
    friend class addComplex;
    void display(){
        cout<<real<<" + "<<imag<<"i"<<endl;
    }
};
Complex addComplexNatural(Complex &c1,Complex &c2){
    Complex result;
    result.real=c1.real+c2.real;
    result.imag=c1.imag+c2.imag;
    return result;
}
class addComplex{
public:
    Complex addComplexMember(Complex &c1,Complex &c2){
        Complex result;
        result.real=c1.real+c2.real;
        result.imag=c1.imag+c2.imag;
        return result;
    }
};
int main(){
    Complex c1(3,4),c2(1,2);
    Complex result1=addComplexNatural(c1,c2);
    cout<<"Sum using natural friend function: ";
    result1.display();
    addComplex x;
    Complex result2=x.addComplexMember(c1,c2);
    cout<<"Sum using member friend function: ";
    result2.display();
    return 0;
}