#include<bits/stdc++.h>
using namespace std;
int main(){
    set<char>s;
    int c=0;
    char ch;
    for(int i=0;;i++){
        cin>>ch;
                c++;
        if(ch=='}')
        break;
        s.insert(ch); 
    }
    for(auto i : s){
        cout<<i;
    }
            cout<<c;

}