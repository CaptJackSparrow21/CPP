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
        vector<int> x(n);
        for(int &i : x) cin >> i;
        int A = LLONG_MIN, B = LLONG_MIN;

        for(int i=0; i<n; i++) {
            int ti; cin >> ti;

            A = max(A, x[i] + ti);
            B = max(B, ti - x[i]);
        }

        long double ans = (A - B) / 2.0;
        cout << fixed << setprecision(10) << ans << '\n';
    }

    return 0;
}