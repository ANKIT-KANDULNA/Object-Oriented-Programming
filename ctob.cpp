#include <iostream>
using namespace std;
class Distance{
    int m;
public:
    Distance(int x):m(x){}
    operator int(){
        return m;
    }
};
int main(){
    Distance d(5);
    int ans=d;
    cout<<ans<<" meters";
    return 0;
}