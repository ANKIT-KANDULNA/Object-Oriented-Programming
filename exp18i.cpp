#include <iostream>
using namespace std;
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
class Faculty:public Employee{
public:
    int salary;
    Faculty(string name,int id,int salary):Employee(name,id){
        this->salary=salary;
    }
    void displaySalary(){
        cout<<"Faculty Salary: "<<salary<<endl;
    }
};
class Staff:public Employee{
public:
    int salary;
    Staff(string name,int id,int salary):Employee(name,id){
        this->salary=salary;
    }
    void displaySalary(){
        cout<<"Staff Salary: "<<salary<<endl;
    }
};
int main(){
    Faculty faculty("Ankit",60,90000);
    faculty.displayDetails();
    faculty.displaySalary();
    Staff staff("Mehak",7,20000);
    staff.displayDetails();
    staff.displaySalary();
    return 0;
}