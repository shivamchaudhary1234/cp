//   !
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    // int t9; 
    // cin >> t9;
    // while(t9--){
    ll a,b,c,d;
    cin>>a;
    // string s;
    // cin>>s;
    vector<vector<ll>>adj(a);
    vector<ll> pr(a);
    vector<ll> v1(a);
    // map<ll,ll>m;
    int root;
    for(int i=0;i<a;i++){
      ll x,y;
      cin>>x>>y;
      v1[i]=y;
      if(x==-1){
        root=i;
        pr[i]=-1;
        continue;
      } 
      x--;
      pr[i]=x;
      adj[x].push_back(i);
      adj[i].push_back(x);      
    }
    queue<ll>q;
    q.push(root);
    vector<ll>vis(a);
    vector<ll>an;
    while(!q.empty()){
        ll x=q.front();
        q.pop();
        int nc=0,no=0;
        vis[x]=1;
        for(auto it:adj[x]){
            if(it!=pr[x]){
                nc++;
                if(v1[it]==1){
                    no++;
                }
            }
            if(!vis[it]){
                q.push(it);
            }
        }
        if(v1[x]==1&&nc==no){
            an.push_back(x);
        }
    }
    if(an.size()==0){
        cout<<-1<<endl;
        // continue;
    }else{

    
    sort(an.begin(),an.end());
    for(auto it:an){
        cout<<it+1<<" ";
    }
    cout<<endl;
}
}