#include <iostream>
using namespace std;
class person{
public:
    string name;
    int AID;
    void setdata(){
        cout<<"Enter the name: ";
        cin>>name;
        cout<<"Enter the Account ID: ";
        cin>>AID;
    }
};
class account: public person{
public:
    int balance=0,add,subtract;
    void credit(){
        cout<<"Enter the amount you want to credit: ";
        cin>>add;
        balance+=add;
    }
    void debit(){
        cout<<"Enter the amount you want to debit: ";
        cin>>subtract;
        balance-=subtract;
    }
};
class master: public account{
public:
    void displayInfo(){
        cout<<"Account ID is: "<<AID<<endl;
        cout<<"Name is: "<<name<<endl;
        cout<<"Your Bank balance is: "<<balance<<endl;
    }
};
int main(){
    master A;
    A.setdata();
    A.credit();
    A.debit();
    A.displayInfo();
    return 0;
}