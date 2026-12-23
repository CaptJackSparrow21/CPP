#include<bits/stdc++.h>
using namespace std;
#define int long long

int mn_digit(int n) {
    int mn = LLONG_MAX;

    while(n > 0) {
        int temp = n % 10;
        if(temp < mn) 
            mn = temp;
        n /= 10;
    }
    return mn;
}

int mx_digit(int n) {
    int mx = LLONG_MIN;

    while(n > 0) {
        int temp = n % 10;
        if(temp > mx)
            mx = temp;
        n /= 10;
    }
    return mx;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int a1, k;
        cin >> a1 >> k;
        vector<int> dp(k + 1, 0);
        dp[0] = 0, dp[1] = a1;
        for(int i=2; i<=k; i++) {
            int prev = dp[i - 1];
            dp[i] = prev + mn_digit(prev) * mx_digit(prev);
        }

        cout << dp[k];
    }

    return 0;
}