#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAX = 1e6;
vector<vector<int>> pf(MAX+1);

void precompute() {
    for (int i=2; i<=MAX; ++i) {
        if (pf[i].size() == 0) {
            for (int j=i; j<=MAX; j+=i) {
                pf[j].push_back(i);
            }
        }
    }
}

void solve() {
    int n; cin >> n;
    ll x = 1;
    if (pf[n].size() < 2) {
        cout << "NO" << '\n';
        return;
    }

    int k = pf[n][0];

    while (n != 0) {
        n -= x;
        if (pf[n].size() >= 0 && pf[n][0] != k) {
            cout << "NO" << '\n';
            return;
        }
        x *= k;
    }

    cout << "YES" << '\n';

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();
    
    int t; cin >> t;
    while (t--) solve();
}