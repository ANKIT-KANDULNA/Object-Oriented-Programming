#include <iostream>
using namespace std;
class Salary{
public:
    int baseSalary,bonus;
    Salary(int base=0,int bon=0){
        this->baseSalary=base;
        this->bonus=bon;
    }
    int calculateSalary(){
        return baseSalary+bonus;
    }
};
class Employee{
public:
    string name;
    int id;
    Employee(string name,int id){
        this->name=name;
        this->id=id;
    }
    void displayDetails(){
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
    }
};
class Faculty:public Employee,Salary{
public:
    Faculty(string name,int id,int baseSalary,int bonus):Employee(name,id),Salary(baseSalary,bonus){}
    void displaySalary(){
        cout<<"Faculty Salary: "<<calculateSalary();
    }
};
int main(){
    Faculty faculty("Ankit",60,90000,10000);
    faculty.displayDetails();
    faculty.displaySalary();
    return 0;
}