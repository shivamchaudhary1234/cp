//   !
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll a,b,c,d;
    cin>>a;
    string s,t;
    cin>>s;
    t=s;
    sort(t.begin(),t.end());
    if(s==t){
        cout<<"Bob"<<endl;
        continue;
    }else{
    vector<ll> v;
    // vector<ll> v1(a);
    // map<ll,ll>m;
    for(int i=0;i<a;i++){
       if(s[i]!=t[i]){
        v.push_back(i);
       }
    }
   
    cout<<"Alice"<<endl;
     cout<<v.size()<<endl;
    for(auto it:v){
        cout<<it+1<<" ";
    }
    cout<<endl;}
}}