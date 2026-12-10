#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        string a, b;
        cin >> a >> b;

        vector<char> v;

        for(char c : a)
            if(find(v.begin(), v.end(), c) == v.end())
                v.push_back(c);

        int m = v.size();
        int ans = 0;

        for(int mask=0; mask < (1 << m); mask++) {
            if(__builtin_popcount(mask) > k)
                continue;

            bool selected[26] = {};

            for(int j=0; j<m; j++) {
                if(mask & (1 << j))
                    selected[v[j] - 'a'] = true;
            }

            int cnt = 0, curr = 0;

            for(int i=0; i<n; i++) {
                if(a[i] == b[i] || selected[a[i] - 'a'])
                    curr++;
                else {
                    cnt += curr * (curr + 1) / 2;
                    curr = 0;
                }
            }

            cnt += curr * (curr + 1) / 2;
            ans = max(ans, cnt);
        }
        cout << ans << '\n';
    }

    return 0;
}