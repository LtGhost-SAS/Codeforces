#include <iostream>
#include<algorithm>
using namespace std;

int main() {
    
    int t;cin>>t;
    while(t--){
      string a;cin>>a;

      reverse(a.begin(),a.end());

      for(int i=0;i<a.length();i++){
        if(a[i] == 'q'){
            a[i] = 'p';
        }
        else if(a[i] == 'p'){
            a[i] = 'q';
        }
      }
      cout<<a<<endl;
    }
    
    return 0;
}