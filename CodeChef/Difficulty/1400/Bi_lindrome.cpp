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
        unordered_map<char, int> mp;
        for(int i=0; i<n; i++)
            mp[s[i] - 'a']++;

        int ans = -1;

        for(auto [ch, freq] : mp) {
            if(freq > 1) {
                ans = n - 2;
                break;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}