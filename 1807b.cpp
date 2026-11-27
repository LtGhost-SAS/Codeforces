#include <iostream>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
       int n;cin>>n;
       int se=0;int os=0;
       int a[n];
       for(int i=0;i<n;i++){
        cin>>a[i];
       }

       for(int i=0;i<n;i++){
        if(a[i] %2 == 0){
                se+= a[i];
        }
        else os+= a[i];
    }
        if(se > os) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
            se=0;os=0;
       }
    
}