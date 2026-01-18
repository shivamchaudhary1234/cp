//   !
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll a,b,c,d;
    cin>>a>>b>>c;
    if(b>c){
        cout<<max(0LL,a-c)<<endl;
    }else if(c%b==0){
        //  ll x=c%b;
       if(a>b){
            if(c/b%2==1){
                 cout<<max(0LL,b)<<endl;
            }else{
                cout<<max(0LL,a)<<endl;
            }
            // cout<<max(0LL,b-x)<<endl;
        }else{
            cout<<a<<endl;
        }
    }else{
         ll x=c%b;
        if(a>b){
            if(c/b%2==1){
                 cout<<max(0LL,b-x)<<endl;
            }else{
                cout<<max(0LL,a-x)<<endl;
            }
            // cout<<max(0LL,b-x)<<endl;
        }else{
            cout<<max(0LL,a-x)<<endl;
        }
       
        // cout<<max(0LL,a-x)<<endl;
    }
    // string s;
    // cin>>s;
    // vector<ll> v(a);
    // // vector<ll> v1(a);
    // // map<ll,ll>m;
    // for(int i=0;i<a;i++){
    //   cin>>v[i];
    // }
    // cout<<<<endl;
}}