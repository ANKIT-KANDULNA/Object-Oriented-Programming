#include <iostream>
using namespace std;
class B;
class A{
    int x;
public:
    A(int value):x(value){}
    friend int add(A a,B b);
};
class B{
    int y;
public:
    B(int value):y(value){}
    friend int add(A a,B b);
}; 
int add(A a,B b){
    return a.x+b.y;
}
int main(){
    A a(3);
    B b(7);
    int ans=add(a,b);
    cout<<"Sum of two number is: "<<ans<<endl;
    return 0;
}