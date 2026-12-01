#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int x, n;
        cin >> x >> n;

        int r = n % 4;

        if(x % 2 == 0) {
            if(r == 0) cout << x;
            else if(r == 1) cout << x - n;
            else if(r == 2) cout << x + 1;
            else cout << x + n + 1;
        }
        else {
            if(r == 0) cout << x;
            else if(r == 1) cout << x + n;
            else if(r == 2) cout << x - 1;
            else cout << x - n - 1;
        }
        cout << '\n';
    }

    return 0;
}