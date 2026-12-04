#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;

        vector<pair<int, int>> seg(m);

        for(auto &[l, r] : seg)
            cin >> l >> r;

        int q; cin >> q;

        vector<int> queries(q);
        for(int &i : queries) cin >> i;

        auto check = [&](int k) {
            vector<int> pref(n + 1, 0);

            for(int i=0; i<k; i++)
                pref[queries[i]] = 1;

            for(int i=1; i<=n; i++)
                pref[i] += pref[i - 1];

            for(auto [l, r] : seg) {
                int ones = pref[r] - pref[l - 1];
                int len = r - l + 1;

                if(ones > len / 2)
                    return true;
            }
            return false;
        };

        int low = 1, high = q, ans = -1;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(check(mid)) {
                ans = mid;
                high = mid - 1;
            }
            else 
                low = mid + 1;
        }

        cout << ans << '\n';
    }

    return 0;
}