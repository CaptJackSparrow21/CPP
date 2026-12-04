#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, m;
        cin >> n >> m;

        int sum = 0, mn = LLONG_MAX, neg = 0;

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                int x; cin >> x;

                if(x < 0) neg++;

                x = abs(x);
                sum += x;
                mn = min(mn, x);
            }
        }

        if(neg % 2 == 0)
            cout << sum << '\n';
        else    
            cout << sum - 2 * mn << '\n';
    }

    return 0;
}