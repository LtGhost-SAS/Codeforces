#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;cin>>n;
    int c=0;
    while(n--){
        int x;cin>>x;
        int a[x];
        for(int i=0;i<x;i++){
            cin>>a[i];
        }
        //sort(a,a+x);
        for(int i=0;i<x;i++){
            if(a[i] == 0 ) c++;
            else if(a[i] && a[i+1] == 0) c++;
        }
        cout<<c<<endl;
        c=0;
    }
}