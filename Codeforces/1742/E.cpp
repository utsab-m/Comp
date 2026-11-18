#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;

void solve() {
    int n, q; cin >> n >> q;
    vector<ll> height(n+1);
    vector<ll> maxHeight(n+1);
    for (int i=1; i<=n; ++i) {
        ll a; cin >> a;
        height[i] = height[i-1] + a;
        maxHeight[i] = max(maxHeight[i-1], a);
    }
    
    for (int i=0; i<q; ++i) {
        ll k; cin >> k;

        int l=0, r=n;
        int maxIndex = 0;

        while (l <= r) {
            int m = l+(r-l)/2;

            if (maxHeight[m] <= k) {
                if (m > maxIndex) {
                    maxIndex = m;
                }
                l=m+1;
            } else {
                r=m-1;
            }
        }

        cout << height[maxIndex] << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) solve();
}