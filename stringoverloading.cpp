#include <iostream>
using namespace std;
class STRING{
    string str;
public:
    STRING():str(""){ }
    STRING(const string s):str(s){ }
    STRING(const STRING &s):str(s.str){ }
    STRING& operator=(const STRING &str1){
        if(this!=&str1){
            str=str1.str;
        }
        return *this;
    }
    STRING operator+(const STRING &s){
        return STRING(str+s.str);
    }
    void display(){
        cout<<"Final string: "<<str<<endl;;
    }
};
int main(){
    STRING s1=(string)"Hello";
    STRING s2=(string)"World";
    STRING s3=s1+s2;
    s1.display();
    s2.display();
    s3.display();

    return 0;
}