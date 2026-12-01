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
        int neg = 0, zero = 0;

        for(int i=0; i<n; i++) {
            int x; cin >> x;

            if(x < 0) neg++;
            if(x == 0) zero++;
        }

        if(neg % 2 == 1 || zero > 0)    
            cout << 0 << '\n';
        else {
            cout << 1 << '\n';
            cout << "1 0\n";
        }
    }

    return 0;
}