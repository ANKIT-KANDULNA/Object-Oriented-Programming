#include <iostream>
#include <string>
using namespace std;
class Person{
protected:
    string name;
    int age;
public:
    void setPersonInfo(const string &n,int a){
        name=n;
        age=a;
    }
    void displayPersonInfo()const{
        cout<<"Name: "<<name<<", Age: "<<age<<endl;
    }
};
class Account:virtual public Person{
private:
    string accountNumber;
    int balance;
public:
    void setAccountInfo(const string &accNum,int bal){
        accountNumber=accNum;
        balance=bal;
    }
    void displayAccountInfo()const{
        cout<<"Account Number: "<<accountNumber<<", Balance: "<<balance<<endl;
    }
};
class Admin:virtual public Person{
private:
    string adminID;
    string role;
public:
    void setAdminInfo(const string &id,const string &r){
        adminID=id;
        role=r;
    }
    void displayAdminInfo() const {
        cout<<"Admin ID: "<<adminID<<", Role: "<<role<<endl;
    }
};
class Master:public Account,public Admin{
public:
    void setMasterInfo(const string &name,int age,const string &accNum,int bal,const string &id,const string &r){
        setPersonInfo(name,age);
        setAccountInfo(accNum,bal);
        setAdminInfo(id,r);
    }
    void displayMasterInfo()const{
        displayPersonInfo();
        displayAccountInfo();
        displayAdminInfo();
    }
};
int main(){
    Master master;
    master.setMasterInfo("Tushar",30,"AC1234",1000,"AD1","Manager");
    cout<<"Master Information:"<<endl;
    master.displayMasterInfo();
    master.setMasterInfo("Siran",28,"AC4321",2000,"AD2","Founder");
    cout<<"\nUpdated Master Information:"<<endl;
    master.displayMasterInfo();
    return 0;
}