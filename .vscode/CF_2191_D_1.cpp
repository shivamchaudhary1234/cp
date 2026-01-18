#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int bal = 0, minBal = 0, pos = -1;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') bal++;
            else bal--;
            if (bal < minBal) {
                minBal = bal;
                pos = i;
            }
        }

        // Take subsequence after position pos
        int open = 0, close = 0;
        for (int i = pos + 1; i < n; i++) {
            if (s[i] == '(') open++;
            else close++;
        }

        int ans = 2 * min(open, close);
        if (ans == 0 || ans == n) cout << -1 << "\n";
        else cout << ans << "\n";
    }
    return 0;
}
