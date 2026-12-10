#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mx = 200000;

int digitSum(int n) {
    int ans = 0;

    while(n > 0) {
        ans += n % 10;
        n /= 10;
    }
    
    return ans;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    vector<int> dp(mx + 1, 0);

    dp[0] = 0;

    for(int i=1; i<=mx; i++)
        dp[i] = dp[i-1] + digitSum(i);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        cout << dp[n] << '\n';
    }

    return 0;
}