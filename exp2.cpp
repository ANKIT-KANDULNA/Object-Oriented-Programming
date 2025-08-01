#include <iostream>
using namespace std;
class Employee{
    int empNumber;
    string empName;
public:
    void getdata(int eno,string ename){
        empNumber=eno;
        empName=ename;
    }
    void display(){
        cout<<empNumber<<" : "<<empName<<endl;
    }
};
int main(){
    Employee A,B,C,D,E,F;
    A.getdata(1,"Pradyuman");
    B.getdata(2,"Nobita");
    C.getdata(3,"Avika");
    D.getdata(4,"Nikhil");
    E.getdata(5,"Riya");
    F.getdata(6,"Daya");
    A.display();
    B.display();
    C.display();
    D.display();
    E.display();
    F.display();
    return 0;
}