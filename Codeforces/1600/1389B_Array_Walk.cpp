#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k, z;
        cin >> n >> k >> z;

        vector<int> a(n);
        for(int &i : a) cin >> i;

        int sum = 0, mx = 0, ans = 0;

        for(int i=0; i<=k; i++) {
            sum += a[i];

            if(i < n - 1)
                mx = max(mx, a[i] + a[i + 1]);

            int left = (k - i) / 2;

            if((k - i) % 2 == 0 && left <= z)
                ans = max(ans, sum + mx * left);
        }
        cout << ans << '\n';
    }

    return 0;
}