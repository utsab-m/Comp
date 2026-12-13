#include <bits/stdc++.h>
using namespace std;

int MAX = 1e6;
vector<int> spf(MAX+1);

void precompute() {
    iota(spf.begin(), spf.end(), 0);
    for (int i=2; i*i <= MAX; ++i) {
        if (spf[i] == i) {
            for (int j=i*i; j <= MAX; j+=i) {
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
}

void solve() {
    int n; cin >> n;
    vector<int> a(n);
    for (int i=0; i<n; ++i) cin >> a[i];
    
    map<int, int> count;

    for (int num: a) {
        int x = num;
        while (x != 1) {
            ++count[spf[x]];
            x /= spf[x];
        }
    }

    for (auto [prime, cnt]: count) {
        if (cnt % n != 0) {
            cout << "NO" << '\n';
            return;
        }
    }

    cout << "YES" << '\n';
    return;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();
    
    int t; cin >> t;
    while (t--) solve();
}