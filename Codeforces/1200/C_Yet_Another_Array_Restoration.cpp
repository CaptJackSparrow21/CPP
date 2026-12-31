#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n, x, y;
    cin >> n >> x >> y;
    
    int d = y - x;

    if(n == 2) {
        cout << x << ' ' << y << '\n';
        return;
    }

    cout << x << ' ' << y << ' ';
    for(int i=1; i<=n-2; i++) {
        cout << y + i * d << ' ';
    }

    cout << '\n';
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