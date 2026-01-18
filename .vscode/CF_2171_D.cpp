#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll a,b,c,d;
    cin>>a;
     ll lo=1,hi=a,an;
    while(lo<=hi){
        ll md=lo+(hi-lo)/2;
        
        if(md%2!=0){
            if(md+1<=a)   {
                md++;
            }else{
                md--;
            }
        }
        an=md;
        ll x,x2;
       cout<<2<<" "<<md<<endl;
       cout.flush(

       );
        cin >> x;
        cout.flush();
       cout<<1<<" "<<md-1<<endl;
       cout.flush();
       cin>>x2;
       cout.flush();
       if(x==x2){
        hi=md-1;
       }else{
        lo=md+1;
       }

    } 

    cout<<an-1<<" "<<an+1<<endl;
}}