#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int a, b;
        cin >> a >> b;
        int x = 0, y = 0;

        while(a % 2 == 0) {
            a /= 2;
            x++;
        }

        while(b % 2 == 0) {
            b /= 2;
            y++;
        }

        if(a != b)
            cout << -1 << '\n';
        else 
            cout << (abs(x - y) + 2) / 3 << '\n';
    }

    return 0;
}