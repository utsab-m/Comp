#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;

void solve() {
    int n; cin >> n;
    ll cost = 0;
    string s; cin >> s;
    
    for (int i=1; i<=n; ++i) {
        char c = s[i-1];
        if (c != '1') {
            int j = (c == '0') ? 1 : 2;
            int mult = j*i;
            while (mult <= n && s[mult-1] != '1') {
                if (s[mult-1] == '0') {
                    cost += i;
                    s[mult-1] = '2';
                }
                mult += i; 
            }
        }
    }

    cout << cost << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) solve();
}