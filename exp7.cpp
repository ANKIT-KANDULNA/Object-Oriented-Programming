#include <iostream>
using namespace std;
class Student{
public:
    string A;
    int a,b,c;
    void getData(){
        cout<<"Enter the name of student:";
        cin>>A;
        cout<<"Enter the marks:";
        cin>>a;
        cout<<"Enter the marks:";
        cin>>b;
        cout<<"Enter the marks:";
        cin>>c;
    }
    void Display(){
        cout<<"The name of the student is:"<<A<<endl;
        cout<<"Marks are: "<<a<<", "<<b<<", "<<c<<endl;
    }
};
class Friend: public Student{
public:
    void markAvg(){
        cout<<"Average marks of the students are:"<<(float)(a+b+c)/3;
    }
};
int main(){
    Friend X;
    X.getData();
    X.Display();
    X.markAvg();
    return 0;
}