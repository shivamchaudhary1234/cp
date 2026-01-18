#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; // number of nodes
    cin >> n;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n + 1, 0);
    queue<int> q;

    q.push(1);
    vis[1] = 1;

    int ans = 0;

    while (!q.empty()) {
        int sz = q.size();
        int childCount = 0;
        set<int> parents;  // to track distinct parents

        for (int i = 0; i < sz; i++) {
            int node = q.front();
            q.pop();

            for (int child : adj[node]) {
                if (!vis[child]) {
                    vis[child] = 1;
                    q.push(child);
                    childCount++;
                    parents.insert(node);
                }
            }
        }

        int curr = childCount;
        if (childCount > 0 && parents.size() == 1) {
            curr++; // all children from one parent
        }

        ans = max(ans, curr);
    }

    cout << ans << endl;
    return 0;
}
