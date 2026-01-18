#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a, b, c;
        cin >> a;
        string s;
        cin>>s;
        vector<ll> v;
        ll t1=0,t2=a-1;
        for(int i=0;i<a;i++){
            if(s[i]=='0'){
                v.push_back(i+1);
            }
        }
        cout <<v.size()<< "\n";
        for(auto it:v){
            cout<<it<<" ";
        }
        cout<<endl;
    }
}
