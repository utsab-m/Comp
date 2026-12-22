#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n, m; cin >> n >> m;
    vector<string> a(n);
    for (int i=0; i<n; ++i) cin >> a[i];

    int ans = 0;
    map<int, vector<string>> nums;
    for (string s: a) {
        if (s.back() == '0') {
            int numZeros = 0;
            for (int i=s.size()-1; i>=0; --i) {
                if (s[i] == '0') ++numZeros;
                else break;
            }
            nums[numZeros].push_back(s);
        } else {
            ans += s.size();
        }
    }

    bool annaTurn = true;
    for (auto it = nums.rbegin(); it != nums.rend(); ++it) {
        auto v = it->second;
        for (int i=v.size()-1; i>=0; --i) {
            if (annaTurn) {
                ans += v[i].size() - it->first;
            } else {
                ans += v[i].size();
            }
            annaTurn = !annaTurn;
        }
    }

    cout << (ans >= m+1 ? "Sasha" : "Anna") << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--) solve();
}