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

        int mx = -1;
        for(auto [idx, freq] : mp) {
            mx = max(mx, freq);
        }

        cout << n - mx << '\n';
    }

    return 0;
}