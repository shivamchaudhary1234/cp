#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    // int t9; 
    // cin >> t9;
    // while(t9--){
    ll a,b,c,d;
    cin>>a;
    // string s;
    // cin>>s;
    // vector<ll> v(a);
    // vector<ll> v1(a);
    // map<ll,ll>m;
    // for(int i=0;i<a;i++){
    //   cin>>v[i];
    // }
    cout<<a<<" ";
    while(a!=1){
        if(a%2==0){
            a/=2;
            cout<<a<<" ";
        }else{
            a=3*a+1;
            cout<<a<<" ";
        }
    }
}