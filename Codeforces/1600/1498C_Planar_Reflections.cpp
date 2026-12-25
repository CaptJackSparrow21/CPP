#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;

        vector<vector<int>> dp(n + 1, vector<int> (k+1, 1));

        for(int j=2; j<=k; j++) {
            for(int i=1; i<=n; i++)
                dp[i][j] = (dp[i - 1][j] + dp[n - i][j - 1]) % mod;
        }

        cout << dp[n][k] << '\n';
    }

    return 0;
}