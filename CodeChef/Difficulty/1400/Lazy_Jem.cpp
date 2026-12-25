#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, b, m;
        cin >> n >> b >> m;
        int ans = 0;

        while(n > 0) {
            int pr = (n + 1) / 2;
            ans += pr * m;
            n -= pr;

            if(n > 0) {
                ans += b;
                m *= 2;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}