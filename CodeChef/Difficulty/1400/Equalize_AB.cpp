#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int a, b, x;
        cin >> a >> b >> x;

        cout << ((a - b) % (2 * x) == 0 ? "YES\n" : "NO\n");
    }

    return 0;
}