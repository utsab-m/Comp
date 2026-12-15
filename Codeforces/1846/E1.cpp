#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAX = 1e6;
vector<set<int>> factors(MAX+1);

void precompute() {
    for (int i=2; i<=MAX; ++i) {
        for (int j=i; j<=MAX; j+=i) {
            factors[j].insert(i);
        }
    }
}

int helper(int k, int x) {
    int cnt = -1;
    while (x != 0) {
        --x;
        if (x != 0 && factors[x].find(k) == factors[x].end()) {
            return -1;
        }
        x /= k;
        ++cnt;
    }
    return cnt;
}

void solve() {
    int n; cin >> n;

    for (int k: factors[n-1]) {
        if (helper(k, n) >= 2) {
            cout << "YES" << '\n';
            return;
        }
    }

    cout << "NO" << '\n';

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();
    
    int t; cin >> t;
    while (t--) solve();
}