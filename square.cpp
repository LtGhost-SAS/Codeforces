#include<iostream>
#include<set>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;cin>>a>>b>>c>>d;
        set<int>s;
        s.insert(a);s.insert(b);s.insert(c);s.insert(d);
        if(s.size()==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;

    }
}