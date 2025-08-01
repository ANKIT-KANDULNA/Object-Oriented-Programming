#include <iostream>
using namespace std;
class time{
public:
    int hrs,mins;
    void getTime(){
        cout<<"Enter time in hours: ";
        cin>>hrs;
        cout<<"Enter time in minutes: ";
        cin>>mins;
    }
};
class minutes:public time{
public:
    int totalminutes;
    void CalcMinutes(){
        totalminutes=hrs*60+mins;
    }
    void display(){
        cout<<"Total time in minutes is: "<<totalminutes<<endl;
    }
};
int main(){
    minutes M;
    M.getTime();
    M.CalcMinutes();
    M.display();
    return 0;
}