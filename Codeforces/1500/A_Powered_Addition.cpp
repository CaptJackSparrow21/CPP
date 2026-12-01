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

        int mx = 0, maxDiff = 0;
        for(int i=0; i<n; i++) {
            int x; cin >> x;
            maxDiff = max(maxDiff, mx - x);
            mx = max(mx, x);
        }

        int ans = 0;

        while((1LL << ans) <= maxDiff)
            ans++;

        cout << ans << '\n';
    }

    return 0;
}