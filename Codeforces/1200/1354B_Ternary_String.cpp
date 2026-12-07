#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        string s; cin >> s;
        int n = s.size();
        vector<int> cnt(4, 0);

        int left = 0, ans = LLONG_MAX;
        for(int right=0; right<n; right++) {
            cnt[s[right] - '0']++;

            while(cnt[1] > 0 && cnt[2] > 0 && cnt[3] > 0) {
                ans = min(ans, right - left + 1);

                cnt[s[left] - '0']--;
                left++;
            }
        }

        cout << (ans == LLONG_MAX ? 0 : ans) << '\n';
    }

    return 0;
}