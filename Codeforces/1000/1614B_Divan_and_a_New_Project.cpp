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
        vector<pair<int, int>> a(n);

        for(int i=0; i<n; i++) {
            cin >> a[i].first;
            a[i].second = i + 1;
        }

        sort(a.rbegin(), a.rend());
        vector<int> x(n + 1);

        int ans = 0;
        int pos = 1;

        for(int i=0; i<n; i++) {
            int idx = a[i].second;
            int visits = a[i].first;

            x[idx] = (i % 2 == 0) ? pos : -pos;

            ans += 2LL * visits * pos;

            if(i % 2)
                pos++;
        }

        cout << ans << '\n';
        for(int i : x)
            cout << i << ' ';
        cout << '\n';
    }

    return 0;
}