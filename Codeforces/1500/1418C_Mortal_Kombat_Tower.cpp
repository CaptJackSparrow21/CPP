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
        vector<int> a(n);
        for(int &i : a) cin >> i;

        vector<vector<int>> dp(n + 2, vector<int> (2, 0));

        for(int i=n-1; i>=0; i--) {
            dp[i][0] = a[i] + dp[i+1][1];
            if(i+1 < n) 
                dp[i][0] = min(dp[i][0], a[i] + a[i+1] + dp[i+2][1]);
                
            dp[i][1] = dp[i+1][0];

            if(i+1 < n) 
                dp[i][1] = min(dp[i][1], dp[i+2][0]);
        }

        cout << dp[0][0] << '\n';
    }

    return 0;
}