#include <iostream>
using namespace std;
class Base{
public:
    void display(){
        cout<<"Display base"<<endl;
    }
    virtual void show(){
        cout<<"Show base"<<endl;
    }
};
class Derived:public Base{
public:
    void display(){
        cout<<"Display derived"<<endl;
    }
    void show(){
        cout<<"Show derived"<<endl;
    }
};
int main(){
    Base B;
    Derived D;
    Base *bptr=&B;
    bptr->display();
    bptr->show();
    bptr=&D;
    bptr->display();
    bptr->show();
    return 0;
}