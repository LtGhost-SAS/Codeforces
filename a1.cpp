#include <iostream>
using namespace std;
 
int main(){
    int A[4][4] = {{21,34,2,4},{31,45,43,5},{91,120,4,2},{56,67,22,55}};
 
    int B[4][4] = {{22,42,26,68},{10,12,143,216},{182,220,22,34},{26,22,32,18}};
 
    int sum[4][4];
    int transpose[4][4];
 
    for (int i = 0;i<4;i++) {
        for (int j = 0;j<4;j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
    cout<<"New array with sum :"<<endl;
    for (int i = 0; i<4;i++) {
        for (int j = 0; j < 4; j++){
            cout<<" "<<sum[i][j];
        }
        cout<<endl;
    }

    for (int i = 0; i<4;i++) {
        for (int j = 0;j<4;j++) {
            transpose[j][i] = sum[i][j];
        }
    }
    cout<<"Transpose Array: "<<endl;
    for(int i = 0;i<4;i++) {
        for(int j = 0;j<4;j++) {
            cout<<" "<<transpose[i][j];
        }
        cout<<endl;
    }
 
    return 0;
}
 