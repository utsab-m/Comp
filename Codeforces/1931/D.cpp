#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;

void solve() {
    int n, x, y; cin >> n >> x >> y;
    ll ans = 0;

    map<pair<int, int>, ll> modCount;
    for (int i=0; i<n; ++i) {
        int a; cin >> a;
        int amodx = a % x, amody = a % y;
        if (amodx == 0) {
            ans += modCount[{0, amody}];
        } else {
            ans += modCount[{x - amodx, amody}];
        }

        ++modCount[{amodx, amody}];
    }

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) solve();
}