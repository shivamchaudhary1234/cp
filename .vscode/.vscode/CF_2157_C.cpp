#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a,b,c;
        cin >>a;
        // string s;
        // cin>>s;
        vector<ll>v(a);
        // vector<ll>an(a,-1);
        // vector<ll>t11(a,-1);
        // vector<ll>t22(a,-1);
        // vector<pair<ll,ll>>v(c);
        // ll t1=0,t2=0;
       for(int i=0;i<a;i++){
        cin>>v[i];
       }
       if(v[0]==-1&&v[a-1]==-1){
        v[0]=0;
        v[a-1]=0;
       }else if(v[0]==-1&&v[a-1]!=-1){
        v[0]=v[a-1];
       }else if(v[0]!=-1&&v[a-1]==-1){
        v[a-1]=v[0];
       }
       for(int i=0;i<a;i++){
        if(v[i]==-1){
            v[i]=0;
        }
       }
       for(auto it:v){
        cout<<it<<" ";
       }
       cout<<endl;
    }}