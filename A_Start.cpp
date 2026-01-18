#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    // int n; 
    // cin >> n;
    // while(n--){
      int a, b, c,d;
        cin >>a;
        string s;
        cin>>s;
        ll ct=0;
        int f=0;
        for(int i=0;i<a;i++){
            if(s[i]=='('){
                ct++;
            }else{
                ct--;
            }
            if(ct<0){
                f=1;
                break;
            }
        }
        if(ct!=0){
            f=1;
        }
        if(f==0){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
}