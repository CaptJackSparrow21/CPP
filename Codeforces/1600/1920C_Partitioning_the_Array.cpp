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
        int ans = 0;

        for(int k=1; k<=n; k++) {
            if(n % k != 0)
                continue;

            int g = 0;
            for(int i=k; i<n; i++) {
                g = gcd(g, abs(a[i] - a[i - k]));
            }

            if(g != 1)
                ans++;
        }
        cout << ans << '\n';
    }

    return 0;
}