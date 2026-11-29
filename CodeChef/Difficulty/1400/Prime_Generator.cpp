#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve(int m, int n) {
    int limit = sqrtl(n);

    vector<bool> sieve(limit + 1, true);
    sieve[0] = false;
    if(limit >= 1)
        sieve[1] = false;

    vector<int> primes;

    for(int i=2; i<=limit; i++) {
        if(sieve[i]) {
            primes.push_back(i);

            for(int j=i*i; j<=limit; j+=i)
                sieve[j] = false;
        }
    }

    vector<bool> isPrime(n - m + 1, true);

    for(int p : primes) {
        int start = max(p * p, ((m + p - 1) / p) * p);

        for(int j=start; j<=n; j+=p)
            isPrime[j - m] = false;
    }

    if(m == 1)
        isPrime[0] = false;

    for(int i=0; i<=n-m; i++) {
        if(isPrime[i])
            cout << m + i << '\n';
    }
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int m, n;
        cin >> m >> n;
        solve(m, n);
    }

    return 0;
}