#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAX = 1e6;
set<int> nums;

void precompute() {
    for (int k=2; k*k<=MAX; ++k) {
        int num = 1 + k + k*k;
        ll p = k*k;
        while (num <= MAX) {
            nums.insert(num);
            p *= k;
            num += p;
        }
    }
}

void solve() {
    int n; cin >> n;

    if (nums.find(n) == nums.end()) {
        cout << "NO" << '\n';
    } else {
        cout << "YES" << '\n';
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();
    
    int t; cin >> t;
    while (t--) solve();
}