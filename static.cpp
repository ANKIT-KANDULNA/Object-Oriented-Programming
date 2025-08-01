#include <iostream>
using namespace std;
class test{
    int code;
    static int count; //static data memeber
public:
    void setcode(){
        code=++count;
    }
    void showcode(){
        cout<<"Object member:"<<code<<endl;
    }
    static void ShowCount(){ // static member function
        cout<<"Object member:"<<count<<endl;
    }
};
int test::count;
int main(){
    test t1,t2;
    t1.setcode();
    t2.setcode();
    test::ShowCount();
    test t3;
    t3.setcode();
    test::ShowCount();
    t1.ShowCount();
    t2.ShowCount();
    t3.ShowCount();
    return 0;
}