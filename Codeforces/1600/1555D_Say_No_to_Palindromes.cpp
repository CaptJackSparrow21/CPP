#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    string s; cin >> s;

    vector<string> patterns = {
        "abc", "acb", "bac", "bca", "cab", "cba"
    };

    vector<vector<int>> pref(6, vector<int> (n+1, 0));

    for(int p=0; p<6; p++) {
        for(int i=0; i<n; i++) {
            pref[p][i+1] = pref[p][i] + (s[i] != patterns[p][i % 3]);
        }
    }

    while(m--) {
        int l, r;
        cin >> l >> r;

        int ans = n;

        for(int p=0; p<6; p++) {
            int cost = pref[p][r] - pref[p][l-1];
            ans = min(ans, cost);
        }

        cout << ans << '\n';
    }
    
    return 0;
}