#include<iostream>
#include<set>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        set<char> un(s.begin(),s.end());
        cout<<n+un.size()<<endl;  
    }
    return 0;
}