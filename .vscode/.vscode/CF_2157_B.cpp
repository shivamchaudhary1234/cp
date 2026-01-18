#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a, b, c;
        cin >>a>>b>>c;
        string s;
        cin>>s;
        ll t1=0,t2=0;
       for(int i=0;i<s.size();i++){
        if(s[i]=='8'){
            t1++;
        }else{
            t2++;
        }
       }
       ll x=s.size()+t1;
       if((abs(b)+abs(c)<=x)&&abs(b)<=s.size()&&abs(c)<=s.size()){
        cout<<"YES"<<endl;
       }else{
        cout<<"NO"<<endl;;
       }
    }
}
