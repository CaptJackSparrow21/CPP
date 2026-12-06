#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    const int RC = 2023;
    const int n_max = RC * (RC + 1) / 2;

    vector<int> dp1(n_max, 0), dp2(n_max, 0);

    dp1[0] = dp2[0] = 1;
    int idx = 1;

    for(int rc=1; rc<RC; rc++) {
        int prev_row = idx - rc;
        for(int i=0; i<=rc; i++) {
            int curr = (idx + 1) * (idx + 1);
            dp1[idx] = curr + ((i > 0) ? dp1[prev_row + i - 1] : 0);
            dp2[idx] = dp1[idx] + ((i < rc) ? dp2[prev_row + i] : 0);
            idx++;
        }
    }

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        n--;
        cout << dp2[n] << '\n';
    }

    return 0;
}