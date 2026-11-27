#include<iostream>
using namespace std;
int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        int a[n],zero=0,neg=0;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++){
            if(a[i] < 0){
                        neg++;
            }
            else if(a[i] == 0) zero++;
        }
        int op = zero;
        if(neg %2 != 0) op += 2;
        cout<<op<<endl;
    }
}