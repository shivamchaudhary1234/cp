#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a, b, c;
        cin >> a;
        // string s;
        // cin>>s;
        vector<ll> v(a);
        // ll t1=0,t2=a-1;
        int f=0;
        ll ct=0,c1=0;    
        for(int i=0;i<a;i++){
        cin>>v[i];
        }
        for(int i=0;i<a;i++){ll x;
        cin>>x;
        }
        unordered_set<ll>m;
        int f11=0;
        for(int i=0;i<a;i++){
            int f=0;
            ll x=v[i];
            vector<ll> v11;
            for(int j=2;j<=sqrt(x);j++){
                if(x%j==0){
                    v11.push_back(j);
                    v11.push_back(x/j);
                }
            }
            if(x>1){
                v11.push_back(x);
            }
            for(int j=0;j<v11.size();j++){
                if(m.find(v11[j])!=m.end()){
                    f=1;
                    break;
                }
            }
            if(f==1){
                cout<<0<<endl;
                f11=1;
                break;
            }
             for(int j=0;j<v11.size();j++){
                m.insert(v11[j]);
             }
        }
        if(f11==1){
            continue;
        }
         for(int i=0;i<a;i++){
            int f=0;
            ll x=v[i];
            x--;
            vector<ll> v11;
            for(int j=2;j<=sqrt(x);j++){
                if(x%j==0){
                    v11.push_back(j);
                    v11.push_back(x/j);
                }
            }
            
            if(x>1){
                v11.push_back(x);
            }
            x+=2;
            for(int j=2;j<=sqrt(x);j++){
                if(x%j==0){
                    v11.push_back(j);
                    v11.push_back(x/j);
                }
            }
            if(x>1){
                v11.push_back(x);
            }
            for(int j=0;j<v11.size();j++){
                if(m.find(v11[j])!=m.end()){
                    f=1;
                    break;
                }
            }
            if(f==1){
                cout<<1<<endl;
                f11=1;
                break;
            }
              x=v[i];
            vector<ll> v22;
            for(int j=2;j<=sqrt(x);j++){
                if(x%j==0){
                    v22.push_back(j);
                    v22.push_back(x/j);
                }
            }
            if(x>1){
                v22.push_back(x);
            }
            for(int j=0;j<v22.size();j++){
                m.insert(v22[j]);
             }
         }
         if(f11==1){
            continue;
         }
       
        cout<<2<<endl;
    }
}