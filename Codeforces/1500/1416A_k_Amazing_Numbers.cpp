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
        vector<int> a(n + 1), last(n + 1, 0);
        vector<int> gap(n + 1, 0), ans(n + 2, LLONG_MAX);

        for(int i=1; i<=n; i++) {
            cin >> a[i];
            gap[a[i]] = max(gap[a[i]], i - last[a[i]]);
            last[a[i]] = i;
        }

        for(int x=1; x<=n; x++) {
            if(last[x] != 0) {
                gap[x] = max(gap[x], n + 1 - last[x]);
                ans[gap[x]] = min(ans[gap[x]], x);
            }
        }
        
        for(int k=2; k<=n; k++)
            ans[k] = min(ans[k], ans[k - 1]);

        for(int k=1; k<=n; k++)
            cout << (ans[k] == LLONG_MAX ? -1 : ans[k]) << ' ';
        cout << '\n';
    }

    return 0;
}