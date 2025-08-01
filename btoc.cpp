#include <iostream>
using namespace std;
class Distance{
    int m;
public:
    Distance(int x):m(x){}
    void display(){
        cout<<m<<" meters";
    }
};
int main(){
    Distance d=5;
    d.display();
    return 0;
}