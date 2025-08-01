#include <iostream>
//#include <iostream.h> -> old turbo C++ compiler used this header file
#include <conio.h>
using namespace std;
int main(){
    // clrscr(); -> function used in old turbo C++ compilers
    char ch;
    cout<<"Press any button to continue\n";
    ch=getch();
    cout<<"You pressed "<<ch<<endl;
    
    return 0;
}