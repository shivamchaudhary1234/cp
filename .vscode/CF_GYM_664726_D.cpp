#include <bits/stdc++.h>
using namespace std;

int ans = 0;

void dfs(int node, int parent, int cost,
         vector<vector<pair<int,int>>>& adj) {

    bool isLeaf = true;

    for (auto it : adj[node]) {
        int nbr=it.first;
        int wt=it.second;
        if (nbr != parent) {
            isLeaf = false;
            dfs(nbr, node, cost + wt, adj);
        }
    }

    if (isLeaf) {
        ans = max(ans, cost);
    }
}

int main() {
    int n;  
    cin >> n;

    vector<vector<pair<int,int>>> adj(n);

    for (int i = 0; i < n - 1; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
        adj[b].push_back({a, c});
    }

    dfs(0, -1, 0, adj);
    cout << ans << endl;
}
