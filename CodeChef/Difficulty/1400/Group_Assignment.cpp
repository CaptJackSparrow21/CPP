#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++) {
            int x; cin >> x;
            mp[x]++;
        }

        bool ok = true;
        for(auto [idx, val] : mp) {
            if(val % idx != 0) {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES\n" : "NO\n");
    }

    return 0;
}