#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll a,b,c,d;
    cin>>a,b;
    string s;
    cin>>s;
    // vector<ll> v(a);
    // vector<ll> v1(a);
    // map<ll,ll>m;
    ll ct=b,an=0;
    for(int i=0;i<a;i++){
      if(s[i]==0){
        if(ct<=0){
            an++;
        }else{
            ct--;
        }
        
      }else{
        ct=b;
      }
    }
    cout<<an<<endl;
}}