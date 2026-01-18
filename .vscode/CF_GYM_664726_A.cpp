#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1e18;

ll fn(int node, vector<vector<int>>& adj, vector<ll>& price,
      vector<int>& vis, vector<ll>& ans){

    // If already free, never change
    if(ans[node] == 0){
        vis[node] = 1;
        return 0;
    }

    if(vis[node]) return ans[node];

    // Leaf node
    if(adj[node].empty()){
        vis[node] = 1;
        return ans[node] = price[node];
    }

    ll sum = 0;
    for(auto x : adj[node]){
        sum += fn(x, adj, price, vis, ans);
        if(sum >= INF) sum = INF; // safety clamp
    }

    vis[node] = 1;
    return ans[node] = min(sum, price[node]);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t9; 
    cin >> t9;
    while(t9--){
        int a, b;
        cin >> a >> b;

        vector<ll> p(a);
        for(int i = 0; i < a; i++) cin >> p[i];

        vector<ll> ans(a, INF);
        vector<int> vis(a, 0);

        // Free items
        for(int i = 0; i < b; i++){
            int x; cin >> x;
            ans[x-1] = 0;
        }

        vector<vector<int>> adj(a);
        for(int i = 0; i < a; i++){
            int j; cin >> j;
            for(int k = 0; k < j; k++){
                int x; cin >> x;
                adj[i].push_back(x-1);
            }
        }

        for(int i = 0; i < a; i++){
            if(!vis[i]) fn(i, adj, p, vis, ans);
        }

        for(auto x : ans) cout << x << " ";
        cout << "\n";
    }
}
