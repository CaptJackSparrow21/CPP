#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int w, h;
        cin >> w >> h;

        int ans = 0;

        for(int i=0; i<4; i++) {
            int k; cin >> k;

            int first, last, x;
            cin >> first;

            for(int j=1; j<k; j++) {
                cin >> x;
                last = x;
            }

            int side = (i < 2 ? h : w);
            
            ans = max(ans, (last - first) * side);
        }
        cout << ans << '\n';
    }

    return 0;
}