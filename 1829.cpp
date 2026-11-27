#include <iostream>
using namespace std;

int main() {
    
    int t;
    cin>>t;
    
    while(t--){
        int c=0;
        int m=0;
      int n;cin>>n;
      int a[n];
      for(int i=0;i<n;i++)cin>>a[i];
      for(int i=0;i<n;i++){
        if(a[i] == 0){
            c++;
                m = max(c,m);
        }
        else{
            c=0;
        }

      }
      cout<<m<<endl;
    }
    
}