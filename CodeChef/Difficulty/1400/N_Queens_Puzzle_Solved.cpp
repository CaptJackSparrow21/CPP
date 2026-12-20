#include<bits/stdc++.h>
using namespace std;
#define ld long double
const ld num = 0.143;

ld binpow(ld num, int n) {
    if(n == 0)
        return 1;

    if(n % 2)
        return num * binpow(num, n - 1);
    else {
        ld temp = binpow(num, n / 2);
        return temp * temp;
    }
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;

        ld x = binpow(0.143L * n, n);
        ld ans = floorl(x);

        if(x - ans >= 0.5L)
            ans++;

        cout << ans << '\n';
    }

    return 0;
}