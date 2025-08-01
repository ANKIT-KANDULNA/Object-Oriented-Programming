#include <iostream>
using namespace std;
class Operations{
    int a,b;
public:
    void setData(){
        cout<<"Enter the two numbers:";
        cin>>a>>b;
    }
    void Addition();
    void Subtraction();
    void Division();
    void Multiplication();
};
inline void Operations::Addition(){
    cout<<"Addition of the numbers is:"<<a+b<<endl;
}
inline void Operations::Subtraction(){
    cout<<"Subtraction of the numbers is:"<<a-b<<endl;
}
inline void Operations::Division(){
    cout<<"Division of the numbers is:"<<(float)a/b<<endl;
}
inline void Operations::Multiplication(){
    cout<<"Multiplication of the numbers is:"<<a*b<<endl;
}
int main(){
    Operations A;
    A.setData();
    A.Addition();
    A.Subtraction();
    A.Multiplication();
    A.Division();
    return 0;
}