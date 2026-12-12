#include<bits/stdc++.h>
using namespace std;
#define int long long

int range(int l, int r) {
    int shift = 0;

    while(l < r) {
        l >>= 1;
        r >>= 1;
        shift++;
    }

    return l << shift;
}

void solve() {
    int n, x;
    cin >> n >> x;

    if((n & x) != x) {
        cout << -1 << '\n';
        return;
    }

    int ans = n;
    
    for(int i=0; i<60; i++) {
        if((n & (1LL << i)) && !(x & (1LL << i))) {
            int boundary = ((n >> (i + 1)) + 1) << (i + 1);
            ans = max(ans, boundary);
        }
    }

    if(range(n, ans) == x)
        cout << ans << '\n';
    else 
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