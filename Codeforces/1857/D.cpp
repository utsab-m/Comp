#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;

    vector<int> a(n), b(n);

    for (int i=0; i<n; ++i) {
        cin >> a[i];
    }
    
    vector<pair<int, int>> ba(n);

    for (int i=0; i<n; ++i) {
        cin >> b[i];
        ba[i] = {b[i] - a[i], i+1};
    }

    sort(ba.begin(), ba.end());

    vector<int> strong;
    int c = ba[0].first;
    strong.push_back(ba[0].second);
    int i=1;
    while (i < n && ba[i].first == c) {
        strong.push_back(ba[i++].second);
    }

    cout << strong.size() << '\n';
    for (int v: strong) {
        cout << v << ' ';
    }
    cout << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--) solve();
}