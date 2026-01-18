#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    // int n; 
    // cin >> n;
    // while(n--){
        ll a, b, c,d;
        cin >>a>>b;
        // string s;
        // cin>>s;
      
        vector<ll> v1(a);
        //   vector<ll> v2(a);
        // // // ll t1=0,t2=a-1;
        // // // int f=0;
        // // ll ct=0,c1=0;  
       unordered_map<ll,ll>m;  
        for(int i=0;i<a;i++){
        cin>>v1[i];
        m[v1[i]]++;
        }
        int f1=0;
        for(auto it:m){
            if(it.second>=2){
                f1=1;
            }
        }
        if(f1==1){
            cout<<0<<endl;
        }else{
            int ff=0;
            for(int i=0;i<a;i++){
                ll x=b&v1[i];
                if(m.find()){
                    cout<<1<<endl;
                    ff=1;
                    break;
                }
            }
            if(ff==0){
                cout<<-1<<endl;
            }
        }
        
    }
    // }