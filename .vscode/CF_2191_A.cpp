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
    // string s;
    // cin>>s;
    vector<pair<ll,ll>> v(a);
    // vector<ll> v1(a);
    // map<ll,ll>m;
    for(int i=0;i<a;i++){
      cin>>v[i].first;
      if(i%2==0){
        v[i].second=0;
      }else{
        v[i].second=1;
      }
    }
    int f=0;
    sort(v.begin(),v.end());
    for(int i=1;i<a;i++){
        if(v[i].second==v[i-1].second){
            f=1;
            break;
        }
    }
    if(f==1){
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }
    // cout<<<<endl;
}}