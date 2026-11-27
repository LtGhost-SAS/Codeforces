#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
  if((a>=1 && a<=100) && (b>=1 && b<=100)){
    int ab = pow(a,b);
    int ba = pow(b,a);
    cout<<ab - ba<<endl;
  }
}