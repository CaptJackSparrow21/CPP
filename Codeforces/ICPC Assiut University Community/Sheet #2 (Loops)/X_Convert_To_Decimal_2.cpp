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
        int num = __builtin_popcount(n);
        int ans = 0;
        for(int i=0; i<num; i++) {
            ans += (1LL << i);
        }
        cout << ans << '\n';
    }

    return 0;
}