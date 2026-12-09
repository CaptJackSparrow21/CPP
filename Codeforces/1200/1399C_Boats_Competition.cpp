#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n; cin >> n;
    vector<int> cnt(n + 1, 0);

    for(int i=0; i<n; i++) {
        int x; cin >> x;
        cnt[x]++;
    }

    int ans = 0;
    for(int s=2; s<=2*n; s++) {
        int curr = 0;
        for(int i=1; i<=s/2; i++) {
            int j = s - i;
            if(j > n)
                continue;
            
                if(i == j)
                    curr += cnt[i] / 2;
                else 
                    curr += min(cnt[i], cnt[j]);
        }
        ans = max(ans, curr);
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