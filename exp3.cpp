#include <iostream>
using namespace std;
void swap_val(int a,int b){
    int temp=a;
    a=b;
    b=temp;
    cout<<"First Number:"<<a<<endl;
    cout<<"Second Number:"<<b<<endl;
}
void swap_reference(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
    cout<<"First Number:"<<a<<endl;
    cout<<"Second Number:"<<b<<endl;
}

int main(){
    int a,b;
    cout<<"Enter the first number:";
    cin>>a;
    cout<<"Enter the second number:";
    cin>>b;
    cout<<endl;
    cout<<"Swap by value:"<<endl;
    swap_val(a,b);
    cout<<endl;
    cout<<"Swap by reference:"<<endl;
    swap_reference(a,b);
    return 0;
}