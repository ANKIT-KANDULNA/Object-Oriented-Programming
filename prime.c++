#include <iostream>
#include <math.h>
using namespace std;
class checkPrime{
    int num;
public:
    checkPrime(int n){
        this->num=n;
    }
    bool operator !(){
        if(num<=1){
            return 0;
        }
        for(int i=2;i<sqrt(num);i++){
            if(!(num%i)){
                return 0;
            }
        }
        return 1;
    }
};
int main(){
    checkPrime P(23);
    if(!P){
        cout<<"It is prime number"<<endl;
    }  
    else{
        cout<<"It is not a prime number"<<endl;
    }
    return 0;
}