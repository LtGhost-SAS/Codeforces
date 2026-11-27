#include<iostream>
#include<math.h>
using namespace std;
int main(){
    
int t,c=0;
cin>>t;
if(t>=1&&t<=pow(10,4)){
    while(t--){
        int a,b;
    cin>>a>>b;
    if(a>=1&&a<=pow(10,9)&& b>=1&&b<=pow(10,9)){
            while(a%b!=0){
                a++;
                c++;
            }
        }
        cout<<c<<endl;
        c=0;
    }
    }
}

