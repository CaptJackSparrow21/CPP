#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
const int N = 1000; 
int fact[N + 1];

int power(int a, int b) {
    int ans = 1;

    while(b > 0) {
        if(b & 1)
            ans = (ans * a) % mod;

        a = (a * a) % mod;
        b >>= 1;
    }
    return ans % mod;
}

int nCr(int n, int r) {
    return fact[n] * power(fact[r], mod - 2) % mod *
                     power(fact[n - r], mod - 2) % mod;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    fact[0] = 1;

    for(int i=1; i<=N; i++)
        fact[i] = fact[i - 1] * i % mod;

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        sort(a.rbegin(), a.rend());
        int x = a[k - 1];
        int total = 0, need = 0;

        for(int i=0; i<n; i++) {
            if(a[i] == x)
                total++;
        }

        for(int i=0; i<k; i++) {
            if(a[i] == x)
                need++;
        }

        cout << nCr(total, need) % mod << '\n';
    }

    return 0;
}