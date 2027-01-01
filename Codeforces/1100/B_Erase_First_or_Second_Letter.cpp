#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n; cin >> n;
    string s; cin >> s;
    vector<bool> seen(26, false);
    int ans = 0;

    for(int i=0; i<n; i++) {
        int x = s[i] - 'a';

        if(!seen[x]) {
            ans += n - i;
            seen[x] = true; 
        }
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

    return 0;
}