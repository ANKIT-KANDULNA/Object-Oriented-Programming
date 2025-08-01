#include <iostream>
using namespace std;
class Matrix{
    int M[3][3]={{0}};
public:
    void input(){
        cout<<"Enter elements in the matrix: "<<endl;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                cin>>M[i][j];
            }
        }
    }
    Matrix operator +(Matrix B){
        Matrix temp;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                temp.M[i][j]=M[i][j]+B.M[i][j];
            }
        }
        return temp;
    }
    void display(){
        cout<<"After matrix additon: "<<endl;
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                cout<<M[i][j]<<" ";
            }
            cout<<endl;
        }
    }
};
int main(){
    Matrix A;
    Matrix B;
    A.input();
    B.input();
    Matrix M=A+B;
    M.display();
    return 0;
}