#include <iostream>
using namespace std;
class Complex{
    int real,imag;
public:
    Complex(int r,int i):real(r),imag(i){}
    Complex operator+(Complex x){
        return Complex(real+x.real,imag+x.imag);
    }
    void display(){
        cout<<"Sum of two complex numbers is: "<<real<<" + "<<imag<<"i"<<endl;
    }
};
int main(){
    Complex C(3,5);
    Complex X(6,4);
    C=C+X;
    C.display();
    return 0;
}