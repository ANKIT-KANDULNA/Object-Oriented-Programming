#include <iostream>
#include <string>
using namespace std;
class PntrObj{
private:
    int roll_no;
    string name;
public:
    void set_data(int r,const string &n){
        roll_no=r;
        name=n;
    }
    void print(){
        cout<<"Roll No: "<<roll_no<<", Name: "<<name<<" (Object Address: "<<this<<")"<<endl;
    }
};
int main() {
    PntrObj obj1, obj2, obj3;
    obj1.set_data(101,"Ankit");
    obj2.set_data(102,"Mark");
    obj3.set_data(103,"Jimmy");
    obj1.print();
    obj2.print();
    obj3.print();
    return 0;
}