#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    int limit = n + 1;

    vector<bool> isPrime(limit + 1, true);
    isPrime[0] = isPrime[1] = false;

    for(int i=2; i*i<=limit; i++) {
        if(isPrime[i]) {
            for(int j=i*i; j<=limit; j+=i)
                isPrime[j] = false;
        }
    }

    cout << (n <= 2 ? 1 : 2) << '\n';
    for(int i=2; i<=limit; i++)
        cout << (isPrime[i] ? 1 : 2) << ' ';

    return 0;
}