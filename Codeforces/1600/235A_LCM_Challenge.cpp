#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n; cin >> n;
    
    if(n <= 2)
        cout << n;
    else if(n & 1)
        cout << n * (n-1) * (n-2);
    else if(n % 3 != 0)
        cout << n * (n - 1) * (n - 3);
    else
        cout << (n - 1) * (n - 2) * (n - 3);
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    // int t; cin >> t;
    // while(t--) 
        solve();

    return 0;
}