#include <iostream>
using namespace std;
int Absolute(int x){
    return (x<0) ? -x:x;  // ternary operator
}
float Absolute(float x){
    return (x<0) ? -x:x;
}
int main(){
    int iVar=-10;
    float fVar=-3.14;
    cout<<"Absolute value is: "<<Absolute(iVar)<<endl;
    cout<<"Absoulte value is: "<<Absolute(fVar)<<endl;
    return 0;
}