#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, ans;
        cin >> n >> ans;

        for(int i=1; i<n; i++) {
            int x; cin >> x;
            ans &= x;
        }

        cout << ans << '\n';
    }

    return 0;
}