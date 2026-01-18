#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a, b, c;
        cin >>a>>b;
        // string s;
        // cin>>s;
        vector<ll> v(a);
        // ll t1=0,t2=a-1;
        // int f=0;
        // ll ct=0,c1=0;
        vector<ll>v1(a+1);
        for(int i=0;i<a;i++){
        cin>>v[i];
        v1[v[i]]=1;
        }
        int f=0;
        ll x=0;
       for(int i=1;i<=a;i++){
        if(v1[i]==0){
          f=1;
          x=i;
          break;
        }
       }
       if(f==0){
        for(int i=0;i<b;i++){
           if(i%3==0){
            cout<<v[0]<<" ";
          }else if(i%3==1){
            cout<<v[1]<<" ";
          }else {
            cout<<v[2]<<" ";
          }
        }
        
        cout<<endl;
       }else{
        ll z=v[a-1];
        ll y=0;
        for(int i=1;i<=a;i++){
          if(i!=x&&i!=z){
            y=i;
            break;
          }
        }
        for(int i=0;i<b;i++){
          if(i%3==0){
            cout<<x<<" ";
          }else if(i%3==1){
            cout<<y<<" ";
          }else {
            cout<<z<<" ";
          }
        }
        cout<<endl;
       }
       
        // cout</<ct<<endl;
    }
}
