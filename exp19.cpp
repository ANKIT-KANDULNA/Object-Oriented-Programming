#include <iostream>
using namespace std;
class Base{
protected:
    int side;
public:
    virtual void getData(){
        cout<<"Enter a number: ";
        cin>>side;
    }
    virtual void showData(){
        cout<<"Number: "<<side<<endl;
    }
    virtual void showResult()=0; // Pure virtual function
};
class Square:public Base{
public:
    void showResult() override{
        cout<<"Square: "<<side*side<<endl;
    }
};
class Cube:public Base{
public:
    void showResult() override{
        cout<<"Cube: "<<side*side*side<<endl;
    }
};
int main(){
    Base* basePtr;
    Square squareObj;
    Cube cubeObj;
    basePtr=&squareObj;
    basePtr->getData();
    basePtr->showData();
    basePtr->showResult();
    cout<<endl;
    basePtr=&cubeObj;
    basePtr->getData();
    basePtr->showData();
    basePtr->showResult();
    return 0;
}