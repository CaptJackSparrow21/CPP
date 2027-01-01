#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    vector<int> cost(26);
    for(int &i : cost) cin >> i;
    string s; cin >> s;
    vector<bool> present(26, false);
    for(char c : s)
        present[c - 'a'] = true;

    int ans = 0;
    for(int i=0; i<26; i++) {
        if(!present[i])
            ans += cost[i];
    }

    cout << ans << '\n';
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--)
        solve();
}