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
        string s; cin >> s;

        unordered_map<int, int> freq;
        int prefix = 0, ans = 0;
        freq[0] = 1;

        for(int i=1; i<=n; i++) {
            prefix += s[i-1] - '0';
            int key = prefix - i;
            ans += freq[key];
            freq[key]++;
        }
        cout << ans << '\n';
    }

    return 0;
}