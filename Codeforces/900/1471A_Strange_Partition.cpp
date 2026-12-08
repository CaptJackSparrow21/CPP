#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, x;
        cin >> n >> x;
        int mx = 0, mn = 0;
        for(int i=0; i<n; i++) {
            int num; cin >> num;
            mx += (num + x - 1) / x;
            mn += num;
        }

        mn = (mn + x - 1) / x;

        cout << mn << ' ' << mx << '\n';
    }

    return 0;
}