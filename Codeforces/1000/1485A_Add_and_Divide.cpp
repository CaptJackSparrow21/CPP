#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int a, b;
        cin >> a >> b;

        int ans = LLONG_MAX;

        for(int i=0; i<32; i++) {
            int nb = b + i;

            if(nb == 1)
                continue;

            int x = a;
            int cnt = i;

            while(x > 0) {
                x /= nb;
                cnt++;
            }

            ans = min(ans, cnt);
        }
        cout << ans << '\n';
    }

    return 0;
}