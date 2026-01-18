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
    vector<int>adj[a];
    // string s;
    // cin>>s;
    // vector<ll> v(a);
    // vector<ll> v1(a);
    map<ll,ll>m;

    for(int i=0;i<a-1;i++){
        ll x,y;
        cin>>x>>y;
        x--;
        y--;
        adj[x].push_back(y);
        adj[y].push_back(x);
        m[x]++;
        m[y]++;
    }
    int mx=0;
    int vr=0;
    for(int i=0;i<a;i++){
        if(m[i]>mx){
            vr=i;
            mx=m[i];
        }
    }
    //
    ll ctt=0;
    for(auto it:m){
        if(it.second==mx){
            ctt++;
        }
    }
    if(ctt>2){
        cout<<mx+mx-1<<endl;
        continue;
    }

    if(ctt>1){
        int cctt = INT_MAX;
        vector<int>ctmx;
     for(int i=0;i<a;i++){
        if(m[i]==mx){
            ctmx.push_back(i);
            // cctt++;
        }
     }   

     for(auto it :adj[ctmx[0]]){
         if(it==ctmx[1]){
            cctt=ctt-1;
            break;
         }
     }
    //  cout<<ctt<<" v"<<cctt<<" m";
     if(cctt==ctt-1){
        cout<<mx+mx-2<<endl;;
     }else{
        cout<<2*mx-1<<endl;
     }
     continue;
    }
    //
    ll an=1;
    if(mx>0){
        an+=mx;
    }
    an--;
    for(auto it:adj[vr]){
        m[it]--;
    }
    m[vr]=0;
    //  
  ll mxt=0;
  for(auto it:m){
    mxt=max(mxt,it.second);
  }
  an+=mxt;

    cout<<an-1<<endl;
}}