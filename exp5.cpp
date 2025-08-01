#include <iostream>
using namespace std;
class friendFunc2;
class friendFunc1{
    int n1,n2;
public:
    friendFunc1(int a,int b){
        n1=a;
        n2=b;
    }
    friend void avg(friendFunc1,friendFunc2);
};
class friendFunc2{
    int n3,n4,n5;
public:
    friendFunc2(int a,int b,int c){
        n3=a;
        n4=b;
        n5=c;
    }
    friend void avg(friendFunc1,friendFunc2);
};
void avg(friendFunc1 F1,friendFunc2 F2){
    cout<<"Average of the numbers is: "<<(float)(F1.n1+F1.n2+F2.n3+F2.n4+F2.n5)/5;
}
int main(){
    friendFunc1 F1(10,20);
    friendFunc2 F2(30,40,50);
    avg(F1,F2);
    return 0;
}