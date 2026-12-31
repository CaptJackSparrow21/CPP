#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n; cin >> n;
    unordered_map<int, int> mp;
    for(int i=0; i<n; i++) {
        int x; cin >> x;
        mp[x]++;
    }

    bool ok = true;

    for(auto [idx, val] : mp) {
        if(val % 2) {
            ok = false;
            break;
        }
    }

    cout << (ok ? "YES\n" : "NO\n");
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--)
        solve();

    return 0;
}