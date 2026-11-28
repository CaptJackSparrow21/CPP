#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        int x = 1; 
        while(x <= n - 1)
            x *= 2;

        x /= 2;

        for(int i=x-1; i>=0; i--)
            cout << i << ' ';
        
        for(int i=x; i<n; i++)
            cout << i << ' ';

        cout << '\n';
    }

    return 0;
}