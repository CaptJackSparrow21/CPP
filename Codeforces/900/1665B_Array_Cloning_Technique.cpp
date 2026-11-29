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

        sort(a.begin(), a.end());

        int mx = 1, cnt = 1;

        for(int i=1; i<n; i++) {
            if(a[i] == a[i - 1])
                cnt++;
            else 
                cnt = 1;

            mx = max(mx, cnt);
        }

        int ans = 0;
        while(mx < n) {
            int take = min(mx, n - mx);
            ans += 1 + take;
            mx += take;
        }

        cout << ans << '\n';
    }

    return 0;
}