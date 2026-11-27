#include<iostream>
using namespace std;
int main(){
    int n,r=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        int a,b,c;
        for(int i=0;i<3;i++){
            cin>>a>>b>>c;
            r = a+b+c;
        }
    }
    if(r==0)
    cout<<"YES"<<endl;
    else
    cout<<"NO"<<endl;
}