#include <iostream>
using namespace std;
class member{
    public:
        void Inside(){
            cout<<"This is inside member";
        }
        void Outside(); //--> Declaration of outside memeber
};
void member::Outside(){
    cout<<"This is outside member";
}
int main(){
    member m;
    m.Inside();
    cout<<endl;
    m.Outside();
    return 0;
}
