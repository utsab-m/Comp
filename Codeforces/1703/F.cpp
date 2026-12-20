#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll n; cin >> n;
    vector<ll> a(n+1), dp(n+1);
    for (ll i=1; i<=n; ++i) cin >> a[i];

    ll ans = 0;

    for (ll i=1; i<=n; ++i) {
        ll x = a[i];
        if (x < i) {
            if (x-1 >= 0) ans += dp[x-1];
            dp[i] = dp[i-1] + 1;
        } else {
            dp[i] = dp[i-1];
        }
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--) solve();
}