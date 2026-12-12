#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k, b, s;
        cin >> n >> k >> b >> s;
        int mn = k * b;
        int mx = mn + n * (k - 1);

        if(s < mn || s > mx) {
            cout << -1 << '\n';
            continue;
        }

        vector<int> a(n, 0);
        a[0] = mn;

        int extra = s - mn;

        for(int i=0; i<n && extra > 0; i++) {
            int take = min(extra, k - 1);
            a[i] += take;
            extra -= take;
        }

        for(int i : a)
            cout << i << ' ';
        cout << '\n';
    }

    return 0;
}