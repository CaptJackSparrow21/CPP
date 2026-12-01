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

        vector<int> a(n);
        for(int &i : a) cin >> i;

        int mx = 0;
        for(int i=1; i<n; i++) {
            if(a[i-1] > a[i]) {
                mx = max(mx, a[i-1] - a[i]);
                a[i] = a[i-1];
            }
        }

        int ans = 0;

        if(mx > 0)
            ans = log2(mx) + 1;

        cout << ans << '\n';

        // int x; cin >> x;
        // int mx = x, maxDiff = 0;

        // for(int i=1; i<n; i++) {
        //     int x; cin >> x;
        //     maxDiff = max(maxDiff, mx - x);
        //     mx = max(mx, x);
        // }

        // int ans = 0;

        // while((1LL << ans) <= maxDiff)
        //     ans++;

        // cout << ans << '\n';
    }

    return 0;
}