#include <iostream>
#define PI 3.14 // Macro
using namespace std;
class Circle{
    int radius;
public:
    void getData(int r);
    void displayArea();
};
void Circle::getData(int r){
        radius=r;
}
void Circle::displayArea(){
    float area=PI*radius*radius;
    cout<<"Area of the circle is: "<<area<<endl;
}
int main(){
    Circle C1;
    int r;
    cout<<"Enter the radius of circle: ";
    cin>>r;
    C1.getData(r);
    C1.displayArea();
    return 0;
}