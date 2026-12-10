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
        int ans = 0;
        unordered_map<int, int> mp;
        while(n--) {
            int type, score;
            cin >> type >> score;
            if(type >= 1 && type <= 8) {
                if(mp[type] < score)
                    mp[type] = score;
            }
        }

        for(auto [idx, val] : mp)
                ans += val;

        cout << ans << '\n';
    }

    return 0;
}