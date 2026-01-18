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
    vector<vector<ll>> v(a,vector<ll>(5));
    // vector<ll> v1(a);
    // map<ll,ll>m;
    for(int i=0;i<a;i++){
       for(int j=0;j<5;j++){
        // ll x;
        cin>>v[i][j];
       }
    }
    ll mx=0;
    for(int i=1;i<a;i++){
        int f=0;
        for(int j=0;j<5;j++){
            if(v[mx][j]<v[i][j]){
              f++;
            }
        }
        if(f<3){
            mx=i;
        }
    }
    int ff=0;
    for(int i=0;i<a;i++){
        if(i==mx){
            continue;
        }
        int f=0;
        for(int j=0;j<5;j++){
            if(v[mx][j]<v[i][j]){
                f++;
            }
        }
        if(f<3){
            ff=1;
            break;
        }
    }
if(ff==1){
    cout<<-1<<endl;
    continue;
}
    cout<<mx+1<<endl;
}}