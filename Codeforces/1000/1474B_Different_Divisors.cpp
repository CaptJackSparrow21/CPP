#include<bits/stdc++.h>
using namespace std;
#define int long long

bool isPrime(int n) {
    if(n < 2) return false;

    for(int i=2; i*i<=n; i++) {
        if(n % i == 0)
            return false;
    }
    return true;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int d; cin >> d;

        int p = d + 1;
        while(!isPrime(p))
            p++;

        int q = p + d;

        while(!isPrime(q))
            q++;

        cout << p * q << '\n';
    }

    return 0;
}