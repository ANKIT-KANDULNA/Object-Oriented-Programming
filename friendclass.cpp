#include <iostream>
using namespace std;
class Rectangle{
    int l,b; 
public:
    void getData(int length,int breadth){
        l=length;
        b=breadth;
    }
    friend class Area;
};
class Area{
public: 
    void area(Rectangle R){
        int a=R.l*R.b;
        cout<<"Area of rectangle is: "<<a<<endl;
    }
};
int main(){
    Rectangle R;
    R.getData(10,4);
    Area A;
    A.area(R);
    return 0;
}