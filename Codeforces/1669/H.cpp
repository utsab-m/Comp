#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll n, k; cin >> n >> k;
    vector<ll> cnt(32);

    for (ll i=0; i<n; ++i) {
        ll x; cin >> x;
        ll j = 0;
        
        while (x != 0) {
            if (x % 2 == 1) {
                ++cnt[j];
            }
            x /= 2;
            ++j;
        }
    }

    ll ans = 0;

    for (int i=30; i>=0; --i) {
        if (cnt[i] < n && k >= 0 && cnt[i] + k >= n) {
            k -= n - cnt[i];
            cnt[i] = n;
        }
    }

    ll m = 1;
    for (int i=0; i<32; ++i) {
        if (cnt[i] == n) {
            ans += m;
        }
        m *= 2;
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--) solve();
}