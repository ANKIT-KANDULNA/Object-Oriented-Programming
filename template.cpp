#include <iostream>
using namespace std;
template <class T>
void swap(T a,T b){
    cout<<"Before Swap:"<<endl;
    cout<<"a: "<<a<<endl;
    cout<<"b: "<<b<<endl;
    T temp;
    temp=a;
    a=b;
    b=temp;
    cout<<"After Swap:"<<endl;
    cout<<"a: "<<a<<endl;
    cout<<"b: "<<b<<endl;
}
int main(){
    swap(10,20);
    swap(10.25,20.75);
    swap('A','B');
    return 0;
}