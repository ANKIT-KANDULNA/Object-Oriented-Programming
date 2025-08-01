#include <iostream>
using namespace std;
class Rectangle{
    int l,b;
public:
    void getData(){
        cin>>l>>b;
    }
    friend class AreaCalculator;
};
class Square{
    int s;
public:
    void getData(){
        cin>>s;
    }
    friend class AreaCalculator;
};
class AreaCalculator{
public:
    void Area(Rectangle &R){
        cout<<"Area of the rectangle is: "<<R.l*R.b<<endl;
    }
    void Area(Square &S){
        cout<<"Area of the square is: "<<S.s*S.s<<endl;
    }
};
int main(){
    Rectangle R;
    Square S;
    R.getData();
    S.getData();
    AreaCalculator A;
    A.Area(R);
    A.Area(S);
    return 0;
}