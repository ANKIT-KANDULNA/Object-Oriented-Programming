#include <iostream>
using namespace std;
class X{
public:
    int x1;
    X(){
        this->x1=0;
    }
    X(int x){
        this->x1=x;
    }
};
class A:public X{
public:
    int a1;
    A(){
        this->a1=0;
    }
    A(int y){
        this->a1=y;
    }
};
class B:virtual public A{
    int ans;
public:
    int adddata(int x,int y){
        this->x1=x;
        this->a1=y;
        ans=x1+a1;
        return ans;
    }
    void displaydata(){
        cout<<"x1: "<<x1<<endl;
        cout<<"a1: "<<a1<<endl;
        cout<<"Sum: "<<ans<<endl;
    }
};
int main(){
    X x(10);
    A a(20);
    B b;
    b.adddata(30,60);
    b.displaydata();
    return 0;
}