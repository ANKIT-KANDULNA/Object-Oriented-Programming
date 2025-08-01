#include <iostream>
using namespace std;
class Area{
public:
    void area(int l,int b){
        cout<<l*b<<endl;
    }
};
class Perimeter{
public:
    void perimeter(int l,int b){
        cout<<2*(l+b)<<endl;
    }
};
class Rectangle:public Area,public Perimeter{ //Multiple inheritance
    int l,b;
public:
    void setData(int x,int y){
        l=x;
        b=y;
    }
};
int main(){
    int x,y;
    cin>>x>>y;
    Rectangle R;
    R.setData(x,y);
    R.area(x,y);
    R.perimeter(x,y);
    return 0;
}