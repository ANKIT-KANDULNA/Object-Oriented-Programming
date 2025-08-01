#include <iostream>
using namespace std;

// default constructor
class circle{
    float r;
    public:
        circle();
        void getRadius();
        float area();
        void showRadius();
};
circle::circle(){
    r=10;
}
void circle::getRadius(){
    cout<<"Enter the radius: ";
    cin>>r;
}
void circle::showRadius(){
    cout<<"Radius of the circle is: "<<r<<endl;
}
float circle::area(){
    float ar;
    const float PI=3.14;
    ar=PI*r*r;
    return ar;
}
int main(){
    circle c1;
    c1.getRadius();
    c1.showRadius();
    float ar=c1.area();
    cout<<"Area of the circle is: "<<ar;
    return 0;
}