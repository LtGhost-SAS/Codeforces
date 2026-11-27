#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int ar[3];
    int i,a,t;
    cin>>t;
    if(t>=1&&t<=6840){
    while(t!=0){
        for(i=0;i<3;i++){
            cin>>ar[i];
        }
        sort(ar,ar+3);
        cout<<" "<<ar[1];
t--;
cout<<endl;
    }
}
}