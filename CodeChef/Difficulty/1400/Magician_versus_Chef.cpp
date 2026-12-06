#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, x, s;
        cin >> n >> x >> s;

        int ans = x;
        while(s--) {
            int a, b;
            cin >> a >> b;

            if(a == ans) ans = b;
            else if(b == ans) ans = a;
        }

        cout << ans << '\n';
    }

    return 0;
}