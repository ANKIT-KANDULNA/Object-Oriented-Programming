#include <iostream>
using namespace std;
class Figure{
protected:
    double area;
public:
    virtual void find_area()=0;
    virtual void show_area(){
        cout<<"Area is: "<<area<<endl;
    }
};
class Circle:public Figure{
public:
    double radius;
    Circle(double r):radius(r){}
    void find_area(){
        area=3.14*radius*radius;
    }
};
class Square:public Figure{
public:
    double side;
    Square(double s):side(s){}
    void find_area(){
        area=side*side;
    }
};
int main(){
    Square S(5.0);
    Circle C(1.0);
    C.find_area();
    S.find_area();
    C.show_area();
    S.show_area();
    return 0;
}