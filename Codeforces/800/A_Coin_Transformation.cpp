#include<bits/stdc++.h>
using namespace std;
#define int long long

int solve(int n) {
    int ans = 0LL;
    if(n < 4)
        ans = 1LL;

    while(n > 3) {
        ans += 2;
        n /= 4;
    }
    return ans;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        cout << solve(n) << '\n';
    }

    return 0;
}