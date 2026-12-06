#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int x, y, k;
        cin >> x >> y >> k;

        int numerator = (k * y) + k + x - 3;
        int denominator = x - 1;

        cout << (numerator / denominator) + k << '\n';
    }

    return 0;
}