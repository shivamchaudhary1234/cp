#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a, b, c;
        cin >> a>>b;
        // string s;
        // cin>>s;
        // vector<ll> v;
        // ll t1=0,t2=a-1;
        // for(int i=0;i<a;i++){
        //     if(s[i]=='0'){
        //         v.push_back(i+1);
        //     }
        // }
        // cout <<v.size()<< "\n";
        // for(auto it:v){
        //     cout<<it<<" ";
        // }
        ll z=(a^b);
        if(z>a){
            ll z1=log2(z);
            z1=1<<z1;
            ll z2=1<<(z1+1);
            z2--;
            if(z2>z1){
                cout<<-1<<endl;
            }else{
                cout<<2<<endl;
                cout<<z1<<" "<<(a-z1)<<endl;
            }
           
        }else{
            cout<<1<<endl;
            cout<<z<<endl;
        }
        
    }
}
