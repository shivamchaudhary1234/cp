#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    vector<int> b(m), c(m);
    for (int i = 0; i < m; i++) cin >> b[i];
    for (int i = 0; i < m; i++) cin >> c[i];

    sort(a.begin(), a.end());

    vector<pair<int, int>> monsters;
    for (int i = 0; i < m; i++) {
        monsters.emplace_back(b[i], c[i]);
    }
    sort(monsters.begin(), monsters.end());

    // Max-heap for c[i] of killable monsters
    priority_queue<int> pq;
    int ans = 0;
    int j = 0;
    multiset<int> swords(a.begin(), a.end());

    for (int i = 0; i < m; i++) {
        // Add all monsters that can be killed by current swords
        while (j < m && monsters[j].first <= *swords.rbegin()) {
            pq.push(monsters[j].second);
            j++;
        }

        if (pq.empty()) break;

        // Kill the monster with largest c[i]
        int best_c = pq.top();
        pq.pop();

        // Find the smallest sword that can kill this monster
        auto it = swords.lower_bound(monsters[i].first);
        if (it == swords.end()) {
            // This should not happen if we maintained correctly
            continue;
        }
        swords.erase(it);
        ans++;

        if (best_c > 0) {
            swords.insert(best_c);
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}