#include <iostream>
using namespace std;
class breadth; //forward declaration
class length{
    int l;
public:
    void getData(int length){
        l=length;
        cout<<"Length : "<<l<<endl;
    }
    int getLength(){
        return l;
    }
    friend void area(length l,breadth b);
};
class breadth{
    int b;
public:
    void getData(int breadth){
        b=breadth;
        cout<<"Breadth : "<<b<<endl;
    }
    int getBreadth(){
        return b;
    }
    friend void area(length l,breadth b);
};
void area(length n,breadth m){
    int a=n.getLength()*m.getBreadth();
    cout<<"Area is : "<<a<<endl;
}
int main(){
    length n;
    breadth m;
    n.getData(10);
    m.getData(20);
    area(n,m);
    return 0;
}