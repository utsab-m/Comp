#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n; cin >> n;
    vector<int> a(n);
    for (int i=0; i<n; ++i) cin >> a[i];
    vector<int> s, t;
    s.push_back(a.back());

    int ans = 0;

    for (int i=n-2; i>=0; --i) {
        int x = s.back(), y = -1;
        if (t.size()) y = t.back();
        int c = a[i];

        if (y == -1) {
            if (c >= x) s.push_back(c);
            else t.push_back(c);
        } else {
            if (x == y) {
                s.push_back(c);
                if (c < x) ++ans;
                continue;
            } else if (x < y) {
                if (c >= y) {
                    t.push_back(c);
                } else if (c >= x) {
                    s.push_back(c);
                } else {
                    t.push_back(c);
                    ++ans;
                }
            } else {
                if (c >= x) {
                    s.push_back(c);
                } else if (c >= y) {
                    t.push_back(c);
                } else {
                    s.push_back(c);
                    ++ans;
                }
            }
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