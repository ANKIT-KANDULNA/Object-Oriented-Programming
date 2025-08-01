#include <iostream>
using namespace std;

class Bank {
    int balance,roi,years; 
    string name;
public:
    Bank() {
        cout<<"Enter the balance: ";
        cin>>balance;
        cout<<"Enter the rate of interest: ";
        cin>>roi;
        cout<<"Enter the time span in years: ";
        cin>>years;
    }
    void getInfo() {
        cout<<"Enter the name: ";
        cin>>name;
    }
    void displayAmount() {
        int totalAmount=balance+(balance*roi*years/100);
        cout<<name<<"'s total amount after "<<years<<" years is: "<<totalAmount<<endl;
    }
    ~Bank() {
        cout<<"Object for "<<name<<" is destroyed"<<endl;
    }
};
int main() {
    Bank A;
    A.getInfo();
    A.displayAmount(); 
    return 0;
}
