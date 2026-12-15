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
        vector<int> a(n), b(n);
        for(int &i : a) cin >> i;
        for(int &i : b) cin >> i;

        int ans = LLONG_MIN;

        for(int i=0; i<n; i++) {
            int score = 20 * a[i] - 10 * b[i];
            ans = max(ans, score);
        }
        cout << (ans < 0 ? 0 : ans) << '\n';
    }

    return 0;
}