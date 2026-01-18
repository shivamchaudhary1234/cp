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
    vector<ll> v(a);
    // vector<ll> v1(a);
    // map<ll,ll>m;
    map<int,vector<int>>m;
    int mx=0,nm;
    for(int i=1;i<=a;i++){
       cout<<'?'<<" "<<i<<" "<<a<<' ';
      for(int j=1;j<=a;j++){
        cout<<j<<" ";
       }
       cout<<endl;
       cout.flush();
       int x;
       cin>>x;
       mx=max(mx,x);
       m[x].push_back(i);
    }
    // for(int i=0;i<a;i++){
    //     for(auto it:m[i])cout<<it<<' ';
    //   cout<<'\n';
    // }
  
    nm=m[mx][0];
    vector<int>an;
    an.push_back(nm);
    for(int i=mx-1;i>=1;i--){
        ll u=an.back();
        for(int j=0;j<m[i].size();j++){
             cout<<'?'<<" "<<u<<' '<<2<<" "<<u<<' '<<m[i][j]<<endl;
             cout.flush();
             int xx;
             cin>>xx;
             if(xx==2){
                an.push_back(m[i][j]);
                break;
             }
             
        }
       
    }
    cout<<"! ";
    cout<<mx<<' ';
    for(auto it:an){
        cout<<it<<" ";
    }
    cout<<endl;
}}