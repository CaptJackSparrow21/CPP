#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n; cin >> n;
    int cnt = 0;
    vector<int> v;

    for(int i=1; i<=n; i++) {
        int x; cin >> x;
        while(x % 2 == 0) {
            cnt++;
            x /= 2;
        }

        int temp = 0;
        int j = i;
        while(j % 2 == 0) {
            temp++;
            j /= 2;
        }
        v.push_back(temp);
    }

    if(cnt >= n) {
        cout << 0 << '\n';
        return;
    }

    sort(v.rbegin(), v.rend());
    int ans = 0;

    for(int x : v) {
        cnt += x;
        ans++;

        if(cnt >= n) {
            cout << ans << '\n';
            return;
        }
    }
    cout << -1 << '\n';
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