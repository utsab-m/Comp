#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll k, x; cin >> k >> x; // k = peak num emojis. x is max # emojis.

    ll l=1, r=2*k-1; // # msgs
    ll ans = r;
    while (l <= r) {
        ll m = l + (r-l) / 2; // num of msgs
        ll num = m * (m+1) / 2; // num of emojis
        if (m > k) {
            ll n = m-k;
            num -= n * (n+1);
        }
        if (num >= x) {
            ans = m;
            r = m-1;
        } else {
            l = m+1;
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