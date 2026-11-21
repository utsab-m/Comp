#include "bits/stdc++.h"
using namespace std;
using ll = long long;

const int MOD = 1e9+7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int l=1, r=1e6;
    int ans=-1;

    while (l <= r) {
        int m=l+(r-l)/2;
        cout << m << endl;
        string in; cin >> in;
        if (in == ">=") {
            ans = m;
            l=m+1;
        } else {
            r=m-1;
        }
    }

    cout << "! " << ans << '\n';
}