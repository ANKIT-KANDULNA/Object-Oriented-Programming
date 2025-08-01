#include <iostream>
using namespace std;
class counter{
    static int count;
public:
    counter(){
        count++;
    }
    int getNumberOfInstances(){
        return count;
    }
};
int counter::count=0;
int main(){
    counter c1,c2,c9;
    int ans=c9.getNumberOfInstances();
    cout<<ans;
    return 0;
}