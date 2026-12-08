#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;

int binpow(int a, int b, int m) {
    if(b == 0) return 1;

    if(b % 2)
        return a * binpow(a, b - 1, m) % m;
    else {
        int temp = binpow(a, b / 2, m) % m;
        return temp * temp % m;
    }
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    int m = n / 3;

    vector<int> fact(m + 1);
    fact[0] = 1;

    for(int i=1; i<=m; i++) 
        fact[i] = fact[i - 1] * i % mod;

    int ans = fact[m] * binpow(fact[m / 2], mod - 2, mod) % mod;
    ans = ans * binpow(fact[m / 2], mod - 2, mod) % mod;

    for(int i=0; i<m; i++) {
        int a, b, c;
        cin >> a >> b >> c;

        int mn = min({a, b, c});
        int cnt = (a == mn) + (b == mn) + (c == mn);

        ans = ans * cnt % mod;
    }
    
    cout << ans;

    return 0;
}