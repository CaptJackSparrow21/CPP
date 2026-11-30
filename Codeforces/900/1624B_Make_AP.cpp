#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int a, b, c;
    cin >> a >> b >> c;

    int x = 2 * b - c;
    if(x > 0 && x % a == 0) {
        cout << "YES\n";
        return;
    }

    x = a + c;

    if(x % 2 == 0 && x / 2 >= b && (x / 2) % b == 0) {
        cout << "YES\n";
        return;
    }

    x = 2 * b - a;

    if(x > 0 && x >= c && x % c == 0) {
        cout << "YES\n";
        return;
    }


    cout << "NO\n";
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}