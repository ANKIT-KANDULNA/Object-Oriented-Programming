#include <iostream>
using namespace std;
class demo{
public:
    demo(){
        cout<<"This is a constructor"<<endl;
        cout<<"This is called without object"<<endl;
    }
};
int main(){
    demo d;
    return 0;
}