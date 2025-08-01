#include <iostream>
using namespace std;
class Rectangle{
    int l,b;
public:
    Rectangle(int x,int y):l(x),b(y){}
    int area(){
        return l*b;
    }
};
class Square{
    int s;
public:
    Square(int x):s(x){}
    operator Rectangle(){
        return Rectangle(s,s);
    }
};
int main(){
    Square S(4);
    Rectangle R=S;
    int ans=R.area();
    cout<<"Area of rectangle is: "<<ans<<endl;
    return 0;
}