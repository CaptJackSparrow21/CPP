#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;

        int sz = n * k;
        vector<int> a(sz);
        for(int &i : a) cin >> i;

        int d = n / 2;
        int idx = sz - d - 1;
        int ans = 0;

        for(int i=0; i<k; i++) {
            ans += a[idx];
            idx -= (d + 1);
        }

        cout << ans << '\n';
    }

    return 0;
}