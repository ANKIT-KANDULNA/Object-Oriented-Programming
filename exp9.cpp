#include <iostream>
#include <cstring>
using namespace std;
class MyString {
    char *str;
public:
    MyString(const char *s=""){
        str=new char[strlen(s)+1];
        strcpy(str,s);
    }
    MyString(const MyString &source){ 
        str=new char[strlen(source.str)+1];
        strcpy(str,source.str);
    }
    ~MyString(){
        delete[] str;
    }
    MyString& operator=(const MyString &source){
        if(this!=&source){
            delete[] str;
            str=new char[strlen(source.str)+1];
            strcpy(str,source.str);
        }
        return *this;
    }
    bool operator==(const MyString &other)const{ 
        return strcmp(str,other.str)==0;
    }
    MyString operator+(const MyString &other)const{
        MyString temp;
        delete[] temp.str;
        temp.str=new char[strlen(str)+strlen(other.str)+1];
        strcpy(temp.str,str);
        strcat(temp.str,other.str);
        return temp;
    }
    void display()const{
        cout<<str<<endl;
    }
};
int main() {
    MyString str1("Hello");
    MyString str2("World");

    MyString str3=str1;
    cout<<"Copied String: ";
    str3.display();
    if(str1==str3){
        cout<<"str1 and str3 are equal."<<endl;
    } 
    else{
        cout<<"str1 and str3 are not equal."<<endl;
    }
    MyString str4=str1+str2;
    cout<<"Concatenated String: ";
    str4.display();
    return 0;
}