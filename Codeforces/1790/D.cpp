#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;
const int MAX = 2e5;

void solve() {
    int n; cin >> n;
    map<int, int> count;
    for (int i=0; i<n; ++i) {
        int x; cin >> x;
        ++count[x];
    }

    map<int, int> num; // num of matryoshkas that have key at the top
    auto curr = count.begin();
    num[curr->first] = curr->second;
    int sum = 0;

    for (auto it=next(curr); it != count.end(); ++it) {
        if (it->first == curr->first + 1) {
            int x = num[curr->first], y = it->second;
            num[curr->first] = x-y;
            if (num[curr->first] < 0) num[curr->first] = 0;
            num[it->first] = y;
        } else {
            num[it->first] = it->second;
        }
        curr = it;
    }

    for (auto it=num.begin(); it != num.end(); ++it) {
        sum += it->second;
    }
    
    cout << sum << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) solve();
}