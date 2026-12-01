#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    bool ok = false;
    for(int i=1; i<=n; i++) {
        if(i % 2 == 0) {
            cout << i << '\n';
            ok = true;
        }
    }

    if(!ok)
        cout << -1;

    return 0;
}