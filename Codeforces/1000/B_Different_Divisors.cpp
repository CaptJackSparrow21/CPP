#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int d; cin >> d;
        int ans = 1, num = 1;
        ans *= num + d;
        ans *= num + (2 * d);

        cout << ans << '\n';
    }

    return 0;
}