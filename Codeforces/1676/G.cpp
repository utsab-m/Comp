#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll ans = 0;

int n;
vector<vector<int>> v;
string s;

pair<int, int> dfs(int u) {
    int b = 0, w = 0;
    if (s[u] == 'B') ++b;
    else ++w;
    // if it's a leaf, then return 0
    if (v[u].size() == 0) {
        return {b, w};
    }

    // cout << v[u].size() << '\n';
    for (int nei: v[u]) {
        auto bw = dfs(nei);
        // cout << bw.first << ' ' << bw.second << '\n';
        if (bw.first == bw.second) ++ans;
        b += bw.first;
        w += bw.second;
    }

    return {b, w};
}

void solve() {
    cin >> n;    
    vector<vector<int>> adj(n);
    for (int i=1; i<n; ++i) {
        int x; cin >> x;
        --x;
        adj[x].push_back(i);
    }
    cin >> s;
    v = adj;
    // cout << adj[0].size() << '\n';
    ans = 0;

    auto bw = dfs(0);
    if (bw.first == bw.second) ++ans;

    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t; cin >> t;
    while (t--) solve();
}