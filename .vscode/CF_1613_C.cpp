#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll a,b,c,d;
    cin>>a>>b;
    // string s;
    // cin>>s;
    vector<ll> v(a);
    // vector<ll> v1(a);
    // map<ll,ll>m;
    for(int i=0;i<a;i++){
      cin>>v[i];
    }
    ll lo=0,hi=b,an=1e18;
    while(lo<=hi){
        ll md=(lo+(hi-lo)/2);
        ll c=0,ct=0;
        for(int i=md;i<a;i+=md){
            if(i==md){
                c=v[i];
            }else{
                if(v[i]!=c){
                    ct++;
                }
            }
        }
         
         if(ct>=md){
            an=min(md,an);
            hi=md-1;
         }else{
            lo=md+1;
         }
    }
    cout<<an<<endl;
}}