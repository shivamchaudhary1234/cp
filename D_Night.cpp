#include <bits/stdc++.h>
using namespace std;
using ll = long long;
//hamiltonian
vector<ll> v;
int gr[100][100];
bool found = false;
bool used(int x, int k) {
    for (int i = 0; i < k; i++)
        if (v[i] == x) return true;
    return false;
}

void fn(int k, int a) {
    for (int next = 1; next <= a; next++) {
        if (gr[v[k - 1] - 1][next - 1] && !used(next, k)) {
            v[k] = next;
            if (k == a - 1) {
                if (gr[v[k] - 1][v[0] - 1]) {
                    for (auto it : v) cout << it << " ";
                    cout << v[0] << "\n";
                    found = true;
                }
            } else {
                fn(k + 1, a);
            }
        }
        if (found) return; // stop after finding one
    }
}

void hml(int a) {
    v.resize(a);
    v[0] = 1;
    fn(1, a);
    if (!found) cout << "NO ANS\n";
}

int main() {
    int a;
    cin >> a;
    for (int i = 0; i < a; i++)
        for (int j = 0; j < a; j++)
            cin >> gr[i][j];
    hml(a);
}