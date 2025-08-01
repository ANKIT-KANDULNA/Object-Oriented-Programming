#include <iostream>
using namespace std;
class Metro_Train{
    int Train_no,Capacity;
    string Train_name,Source,Destination,dateTime;
public: 
    Metro_Train(){
        Train_no=0;
        Capacity=0;
        Train_name="";
        Source="";
        Destination="";
        dateTime="";
    }
    void Input_data(int no,string name,string S,string D,string dT,int C){
        this->Train_no=no;
        this->Train_name=name;
        this->Source=S;
        this->Destination=D;
        this->dateTime=dT;
        this->Capacity=C;
    }
    void Display_data(){
        cout<<"Train number: "<<Train_no<<endl;
        cout<<"Train name: "<<Train_name<<endl;
        cout<<"Source: "<<Source<<endl;
        cout<<"Destination: "<<Destination<<endl;
        cout<<"Journey date and time: "<<dateTime<<endl;
        cout<<"Capacity: "<<Capacity<<endl;
    }
};
int main(){
    Metro_Train M;
    M.Input_data(102,"Yellow","GTB Nagar","Samaypur badli","10/12/24  14:00 to 10/12/24 14:30",200);
    M.Display_data();
    return 0;
}