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
        vector<int> a(n), pref(n + 1, 0);

        for(int i=0; i<n; i++) {
            cin >> a[i];
            pref[i + 1] = pref[i] + a[i];
        }

        string s; cin >> s;
        int l = 0, r = n - 1, ans = 0;

        while(l < r) {
            while(l < n && s[l] == 'R')
                l++;
            
            while(r >= 0 && s[r] == 'L')
                r--;

            if(l < r) {
                ans += pref[r + 1] - pref[l];
                l++;
                r--;
            }
        }
        cout << ans << '\n';
    }

    return 0;
}