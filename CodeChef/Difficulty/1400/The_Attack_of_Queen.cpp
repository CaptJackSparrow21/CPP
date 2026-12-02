#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, x, y;
        cin >> n >> x >> y;
        int ans = 2 * n - 2;

        ans += min(x - 1, y - 1);
        ans += min(x - 1, n - y);
        ans += min(n - x, n - y);
        ans += min(n - x, y - 1);

        cout << ans << '\n';
    }

    return 0;
}