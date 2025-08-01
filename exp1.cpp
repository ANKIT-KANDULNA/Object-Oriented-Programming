#include <iostream>
using namespace std;
class person{
public:
    string name;
    int age;
    void getName(){
        cout<<"Enter the name: ";
        getline(cin,name); //for having a name including spaces
    }
    void getAge(){
        cout<<"Enter the age: ";
        cin>>age;
    }
    void Info(){
        cout<<"Your name is "<<name<<" and your age is "<<age;
    }
};
int main(){
    person p1;
    p1.getName();
    p1.getAge();
    p1.Info();
    return 0;
}