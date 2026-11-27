#include<iostream>
#include<vector>
using namespace std;
int main()
{
int t;
cin>>t;
while(t--){
   int n;cin>>n;
   vector<int> rn;
   int m = 1;
   while(n > 0){
      int digit = n%10;
      if(digit != 0){
         rn.push_back(digit * m);
      }
      n = n/10;
      m = m*10;
   }
   cout<<rn.size()<<endl;
   for(int i : rn){
      cout<<i<<" ";
   }
   cout<<endl;

}
}