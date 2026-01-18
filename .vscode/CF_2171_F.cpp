// #include <bits/stdc++.h>
// #include <algorithm>
// using namespace std;
// using ll = long long;
// class UnionFind
// {
// private:
//     vector<int> par;
//     vector<int> sz;
 
// public:
//     UnionFind(int n)
//     {
//         par = vector<int>(n);
//         iota(par.begin(), par.end(), 0);
//         sz = vector<int>(n, 1);
//     }
 
//     int find(int u)
//     {
//         // this optimisation was good.
//         if (par[u] != par[par[u]])
//             par[u] = find(par[par[u]]);
//         return par[u];
//     }
 
//     bool connected(int u, int v)
//     {
//         u = find(u);
//         v = find(v);
//         if (u == v)
//             return true;
//         return false;
//     }
//     bool join(int u, int v)
//     {
//         u = find(u);
//         v = find(v);
//         if (u == v)
//             return false;
//         if (sz[u] <= sz[v])
//         {
//             sz[v] += sz[u];
//             par[u] = v;
//         }
//         else
//         {
//             sz[u] += sz[v];
//             par[v] = u;
//         }
//         return true;
//     }
//     };
    //   !
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    ll a,b,c,d;
    cin>>a;
    // string s;
    // cin>>s;
    vector<ll> v(a);
    vector<ll> prmn(a);
    vector<ll> sfmx(a);
    // map<ll,ll>m;
    for(int i=0;i<a;i++){
      cin>>v[i];
      v[i]--;
    }
    prmn[0]=v[0];
    ll sm=v[0];
    for(int i=0;i<a-1;i++){
       sm=min(sm,v[i]);
        prmn[i+1]=sm;
    }
     sfmx[a-1]=v[a-1];
    sm=v[a-1];
    for(int i=a-1;i>0;i--){
       sm=max(v[i],sm);
       sfmx[i-1]=sm;
    }
// for(auto it:sfmx){
//     cout<<it<<" ";
// }
    vector<pair<int,int>>an;
    int f=0;
    for(int i=1;i<a;i++){
        if(prmn[i]<v[i]){
            an.push_back({prmn[i],v[i]});
        }else if(sfmx[i]>prmn[i]&&sfmx[i]>v[i]){
            an.push_back({v[i],sfmx[i]});
            an.push_back({prmn[i],sfmx[i]});
        }else{
            f=1;
            break;
        }
    }
    if(f==1){
        cout<<"NO"<<endl;
    }else{
         cout<<"YES"<<endl;
        //  vector<pair<int,int>>p;
        //  UnionFind uf(a);
        //  for(auto &it:an){
        //     if(uf.join(it.first,it.second)){
        //         p.push_back({it.first,it.second});
        //     }
        //  }
        //  for(auto &it:p){
        //     cout<<it.first+1<<" "<<it.second+1<<endl;
        //  }
    }

    // cout<<<<endl;
}}
