#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj;
vector<array<array<bool,3>,2>> dp;

/*
dp[u][0][k] → possible sum % 3 == k in subtree u when u NOT selected
dp[u][1][k] → possible sum % 3 == k in subtree u when u IS selected
*/

void dfs(int u, int p) {
    bool isLeaf = true;

    for (int t = 0; t < 2; t++)
        for (int k = 0; k < 3; k++)
            dp[u][t][k] = false;

    // -------- Case 1: u NOT selected --------
    array<bool,3> cur = {true, false, false}; // sum = 0

    for (int v : adj[u]) {
        if (v == p) continue;
        isLeaf = false;
        dfs(v, u);

        array<bool,3> nxt = {false, false, false};
        for (int i = 0; i < 3; i++) if (cur[i]) {
            for (int t = 0; t < 2; t++) {
                for (int j = 0; j < 3; j++) {
                    if (dp[v][t][j]) {
                        nxt[(i + j) % 3] = true;
                    }
                }
            }
        }
        cur = nxt;
    }

    // Leaf can be selected
    if (isLeaf) {
        cur[1] = true; // +1
    }

    for (int i = 0; i < 3; i++)
        dp[u][0][i] = cur[i];

    // -------- Case 2: u SELECTED (ancestor) --------
    // contributes +1, children must NOT be selected
    bool ok = true;
    for (int v : adj[u]) {
        if (v == p) continue;
        bool childOK = false;
        for (int j = 0; j < 3; j++)
            if (dp[v][0][j]) childOK = true;
        if (!childOK) ok = false;
    }

    if (ok)
        dp[u][1][1] = true; // +1 for selecting ancestor
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;

        adj.assign(n, {});
        dp.assign(n, {});

        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
            --u; --v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        dfs(0, -1);

        if (dp[0][0][0] || dp[0][1][0])
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}
