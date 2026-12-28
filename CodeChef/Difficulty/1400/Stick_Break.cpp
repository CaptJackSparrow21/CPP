#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int l, k;
        cin >> l >> k;
        if(l % k == 0)
            cout << 0 << '\n';
        else 
            cout << 1 << '\n';
    }

    return 0;
}