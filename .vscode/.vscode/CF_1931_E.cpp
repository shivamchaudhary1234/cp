#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll n,m;
    cin>>n>>m;
    vector<ll> v(n);
    vector<ll> v1(n);
    // vector<ll> dp(n,0);
    // vector<ll> dp2(n,0);
    // vector<ll> fp(n,0);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    ll ts=0;
     for(int i=0;i<n;i++){
        ll x=v[i];
        ll s1=0;
        while(x>0){
            ll t1=x%10;
            x/=10;
             s1++;
        }
       ts+=s1;
    }
    for(int i=0;i<n;i++){
        ll x=v[i];
        ll s1=0;
        while(x>0){
            ll t1=x%10;
            x/=10;
            if(t1!=0){
                break;
            }else{
                s1++;
            }
        }
        v1[i]=s1;
    }
    ll sm11=0;
    sort(v1.rbegin(),v1.rend());
    for(int i=0;i<n;i+=2){
        sm11+=v1[i];
    }
    // cout<<sm11<<endl;
    ts-=sm11;
   if(ts-1>=m){
    cout<<"Sasha"<<endl;
   }else{
    cout<<"Anna"<<endl;
   }
    }
}