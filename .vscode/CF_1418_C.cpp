#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++) cin >> a[i];

        int skips = 0;
        int i = 0;
        bool friend_turn = true;

        while(i < n) {
            if(friend_turn) {
                skips += a[i]; 
                if(i + 1 < n && a[i + 1] == 0) {
                    i++;
                }
                i++;
                friend_turn = false;
            } else {
                i++;
                if(i < n) i++;
                friend_turn = true;
            }
        }

        cout << skips << "\n";
    }
}
