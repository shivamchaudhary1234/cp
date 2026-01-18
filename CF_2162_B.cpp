#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n; 
    cin >> n;
    while(n--){
        ll a, b, c;
        cin >> a>>b;
        vector<ll>v(a);
        vector<ll>v1(a+1);
        for(int i=0;i<a;i++){
            cin>>v[i];
            v1[v[i]]=1;
        }
        ll f=0,x;
      for(int i=1;i<a;i++){
        if(v1[i]==0){
            f=1;
            x=i;
        }
      }
      if(f==0){
        
        for(int i=0;i<b;i++){
            cout<<((i+1)%3);
        }
      }else{
        ll z=v[a-1];
        for(int i=0;i<b;i++){
            if((i%3)==0){
                cout<<x<<" ";
            }else if((i%3)==1){
                cout<<x<<" ";
            }
        }
      }
        cout<<endl;
    }
}
