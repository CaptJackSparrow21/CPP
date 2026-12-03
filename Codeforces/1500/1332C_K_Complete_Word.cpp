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

        string s; cin >> s;

        int ans = 0;

        for(int i=0; i<k/2; i++) {
            vector<int> freq(26, 0);
            int cnt = 0, mx = 0;

            for(int j=i; j<n; j+=k) {
                freq[s[j] - 'a']++;
                freq[s[n - 1 - j] - 'a']++;
                cnt += 2;
            }

            for(int x : freq)
                mx = max(mx, x);

            ans += cnt - mx;
        }

        if(k % 2 == 1) {
            int i = k / 2;
            vector<int> freq(26, 0);
            int cnt = 0, mx = 0;

            for(int j=i; j<n; j+=k) {
                freq[s[j] - 'a']++;
                cnt++;
            }

            for(int x : freq)
                mx = max(mx, x);

            ans += cnt - mx;
        }

        cout << ans << '\n';
    }

    return 0;
}