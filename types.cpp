#include <iostream>
using namespace std;
class demo{
    string str;
public:
    demo(){
        cout<<"This is default constructor"<<endl;
    }
    demo(string s){
        str=s;
    }
    demo(demo &s){
        str=s.str+" NIGGA";
    }
    void display(){
        cout<<str<<endl;
    }
};
int main(){
    demo A("AAND");
    demo B(A);
    A.display();
    B.display();
    return 0;
}