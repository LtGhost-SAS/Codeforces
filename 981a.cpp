#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int n;cin>>n;
vector<int>v(n);
for(int i=0;i<n;i++){
    cin>>v[i];
}
int s=0,d=0;
int left = 0;int right = n-1;bool a = true;
while(left<=right){
    int sum;
    if(v[left] > v[right]){
        sum = v[left];
        left++;
    }
    else{
        sum = v[right];
        right--;
    }
    if(a) s+=sum;
    else d+=sum;
    a = !a;
}
cout<<s<<" "<<d<<endl;
}