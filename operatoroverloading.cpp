#include <iostream>
using namespace std;
class String{
    string str;
public:
    String():str(""){ }
    String(string s){
        str=s;
    }
    String operator =(string s){
        str=s;
        return *this;
    }
    bool operator ==(string s){
        return str==s;
    }
    string operator +(String s){
        return str+s.str;
    }
    void display(){
        cout<<str<<endl;
    }
};
int main(){
    String s("ABCD");
    s.display();
    s="1234";
    s.display();
    bool ans=s=="ABCD";
    cout<<ans<<endl;
    string x="Ankit";
    s=s+x;
    s.display();
    return 0;
}