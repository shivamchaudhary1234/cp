//   !
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int dp[100001][3];
vector<int>vis;
vector<int>pr;
int fn(vector<vector<int>>&adj,int nod,int st){
    vis[nod]=1;

    if(dp[nod][st]!=-1){
        return 1;
    }
    int c=0;
    int ct=0;
    for(auto it:adj[nod]){
        if(it!=pr[nod]){
            if(!vis[it]){
                ct++;
                
               c+=fn(adj,it,0);
               vis[nod]=1;
            }
        }
    }
    if(ct==0){
        dp[nod]=
    }
    return dp[nod]=(c)%3;
}
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    int a,b,c,d;
    cin>>a;
    vis.resize(a);
    pr.resize(a,-1);
    for(int i=0;i<100001;i++){
        dp[i][0] =-1;
        dp[i][1] =-1;
        dp[i][1] =-1;        
    }
    vector<vector<int>>adj(a);
    for(int i=0;i<a-1;i++){
        int x,y;
        cin>>x>>y;
        x--;
        y--;
        pr[y]=x;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    vector<ll> v(a);
    // vector<ll> v1(a);
    // map<ll,ll>m;
    for(int i=0;i<a;i++){
      cin>>v[i];
    }
    int r=fn(adj,0);
    if(r%3==0){
        cout<<"TES";
    }
    // cout<<<<endl;
}}