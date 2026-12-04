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

        int ans = 0;

        for(int i=0; i<n;) {
            int mx = a[i];
            int j = i;

            while(j < n && (a[i] > 0) == (a[j] > 0)) {
                mx = max(mx, a[j]);
                j++;
            }

            ans += mx;
            i = j;
        }
        cout << ans << '\n';
    }

    return 0;
}