
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int dp[100][1000];
int fn(int wt[],int val[],int w,int n){
    if(n<0||w<=0){
        return 0;
    }
    if(dp[n][w]!=-1){
        return dp[n][w];
    }
    if(wt[n]>w){
        return dp[n][w]=fn(wt,val,w,n-1);
    }else{
        int x1=fn(wt,val,w,n-1);
        int x2=val[n]+fn(wt,val,w-wt[n],n-1);
        return dp[n][w]=max(x1,x2);
    }
}
int main(){
    int n;
    cin>>n;
    int wt[n];
    int val[n];
    int cap;
    cin>>cap;
    for(int i=0;i<100;i++){
       for(int j=0;j<1000;j++){
       dp[i][j]=-1;
    }
    }
    for(int i=0;i<n;i++){
        cin>>wt[i];
    }
    for(int i=0;i<n;i++){
        cin>>val[i];
    }
    int an=fn(wt,val,cap,n-1);
    cout<<an<<endl;
   }