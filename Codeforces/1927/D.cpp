#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;

void solve() {
    int n; cin >> n;
    vector<pair<int, int>> intervals;

    int x; cin >> x;
    intervals.push_back({1, x});

    for (int i=2; i<=n; ++i) {
        auto lastInter = intervals.back();
        cin >> x;
        if (x != lastInter.second) {
            intervals.push_back({i, x});
        }
    }

    int q; cin >> q;
    while (q--) {
        int l, r; cin >> l >> r;

        int i=0, j=intervals.size()-1;
        int ansI=-1, ansJ=-1;
        
        while (i <= j) {
            int m = i+(j-i)/2;
            auto interval = intervals[m];
            int k = interval.first;
            if (l < k && k <= r) {
                ansI = k-1;
                ansJ = k;
                break;
            } else if (k <= l) {
                i = m+1;
            } else {
                j = m-1;
            }
        }

        cout << ansI << ' ' << ansJ << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) solve();
}