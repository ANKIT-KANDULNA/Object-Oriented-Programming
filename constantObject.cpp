#include <iostream>
using namespace std;
class demo{
public:
    int value;
    demo(int v):value(v){}
    void setValue(int v){
        value=v;
    }
    int getValue()const{ //constant member function
        return value;
    }
};
int main(){
    const demo D(10); //constant object
    //D.setValue(100);
    int ans=D.getValue();
    cout<<ans;
    return 0;
}