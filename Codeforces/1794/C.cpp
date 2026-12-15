#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;

void solve() {
    int n; cin >> n;
    vector<int> a(n+1);
    for (int i=0; i<n; ++i) cin >> a[i];
    vector<int> ans(n);
    for (int i=1; i<=n; ++i) {
        int an = 1;
        int l=1, r=i;
        while (l <= r) {
            int m = l + (r-l) / 2;
            if (a[m] / (1.0 * (i+1-m)) >= 1) {
                an = i+1-m;
                r=m-1;
            } else {
                l=m+1;
            }
        }
        ans[i-1] = an;
    }
    for (int an: ans) {
        cout << an+1 << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) solve();
}