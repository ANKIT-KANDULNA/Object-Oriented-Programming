#include <iostream>
using namespace std;
class Person{
    string name;
    int age;
public:
    Person(){
        name="";
        age=0;
    }
    Person(string s,int a){
        this->name=s;
        this->age=a;
    }
    void display(){
        cout<<name<<" : "<<age<<endl;
    }
};
int main(){
    Person P1;
    Person P2("",13);
    Person P3("Ankit",18);
    P1.display();
    P2.display();
    P3.display();
    return 0;
}