#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t9; 
    cin >> t9;

    while(t9--){
        ll a, b;
        cin >> a >> b;

        if(a == b){
            cout << 0 << " " << 0 << "\n";
            continue;
        }

        ll g = __gcd(a, b);
        ll ma = 0;

        // forward
        ll x = a, y = b, ct = 0;
        for(int i = 0; i < 10000; i++){
            x++; y++; ct++;
            ll ng = __gcd(x, y);
            if(ng > g){
                g = ng;
                ma = ct;
            }
        }

        // backward
        x = a; y = b; ct = 0;
        for(int i = 0; i < 10000; i++){
            x--; y--; ct++;
            if(x <= 0 || y <= 0) break;
            ll ng = __gcd(x, y);
            if(ng > g){
                g = ng;
                ma = ct;
            }
        }

        cout << g << " " << ma << "\n";
    }
}
