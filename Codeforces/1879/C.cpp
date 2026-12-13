#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll MOD = 998244353;

const int MAX = 2e5;
ll fac[MAX+1];

void precompute() {
    fac[0] = 1;
    for (ll i=1; i<=MAX; ++i) {
        (fac[i] = i * fac[i-1]) %= MOD;
    }
}

void solve() {
    string s; cin >> s;
    int n = s.size();
    ll ans1 = 0, ans2 = 1;

    ll i=0, j=1;

    while (j < n) {
        if (s[i] != s[j]) {
            int m = j-i;
            ans1 += m-1;
            (ans2 *= m) %= MOD;
            i = j;
        } else if (j+1 == n) {
            int m = j+1-i;
            ans1 += m-1;
            (ans2 *= m) %= MOD;
        }
        ++j;
    }

    cout << ans1 << ' ' << (ans2 * fac[ans1] % MOD) << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    precompute();

    int t; cin >> t;
    while (t--) solve();
}