#include <iostream>
using namespace std;
class demo{
public:
    void display(){ // object
        cout<<"Welcome"<<endl;
    }
};
int main(){
    demo d;
    d.display();
    return 0;
}