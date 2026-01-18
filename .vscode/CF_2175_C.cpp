#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t9;
    cin>>t9;
    while(t9--){
        ll a,b,c;
        cin>>a>>b>>c;
        vector<ll>v(a);
        ll t=1;
        for(int i=0;i<b-1;i++){
            v[i]=t++;
        }
        ll xr=0;
        for(int i=b-1;i<c-1;i++){
            v[i]=t;
            xr=xr^t;
            t++;
        }
        v[c-1]=xr;
        t=max(t,xr+1);
        for(int i=c;i<a;i++){
            v[i]=t;
            // xr=xr^t;
            t++;
        }
        for(auto it:v){
            cout<<it<<" ";
        }
        cout<<endl;
    }}