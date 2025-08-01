#include <iostream>
using namespace std;
class Square;
class Rectangle{
public:
    int l,b;
    void setData(int x,int y){
        l=x;
        b=y;
    }
    friend void addArea(Rectangle R,Square S);
};
class Square{
public:
    int s;
    void setData(int a){
        s=a;
    }
    friend void addArea(Rectangle R,Square S);
};
void addArea(Rectangle R,Square S){
    int area=(R.l*R.b)+(S.s*S.s);
    cout<<"Total area is: "<<area<<endl;
}
void addArea(Rectangle R){
    int area=(R.l*R.b);
    cout<<"Total area is: "<<area<<endl;
}
int main(){
    Rectangle R;
    R.setData(5,2);
    Square S;
    S.setData(9);
    addArea(R);
    return 0;
}