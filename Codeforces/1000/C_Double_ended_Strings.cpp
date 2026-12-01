#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        string a, b;
        cin >> a >> b;
        int n = a.size(), m = b.size();
        vector<int> dp(m + 1, 0);

        int maxlen = 0;

        for(int i=1; i<=n; i++) {
            for(int j=m; j>0; j--) {
                if(a[i-1] == b[j-1])
                    dp[j] = dp[j-1] + 1;
                else 
                    dp[j] = 0;

                maxlen = max(maxlen, dp[j]);
            }
        }

        cout << n + m - 2 * maxlen << '\n';
    }

    return 0;
}