#include <iostream>
using namespace std;
class time{
    int hrs,mins,secs;
public:
    time(){
        hrs=0;
        mins=0;
        secs=0;
    }
    time(int h,int m,int s){
        hrs=h;
        mins=m;
        secs=s;
    }
    void display(){
        cout<<"Time is: "<<hrs<<":"<<mins<<":"<<secs<<endl;
    }
    void addTime(time a,time b){
        int h1=a.hrs+b.hrs,m1=a.mins+b.mins,s1=a.secs+b.secs;
        if(s1>=60){
            m1++;
            s1=s1%60;
        }
        if(m1>=60){
            h1++;
            m1%=60;
        }
        cout<<"Total time is: "<<h1<<":"<<m1<<":"<<s1<<endl;
    }
};
int main(){
    time t1(10,52,37),t2(1,7,37);
    time t3;
    t3.addTime(t1,t2);
    return 0;
}