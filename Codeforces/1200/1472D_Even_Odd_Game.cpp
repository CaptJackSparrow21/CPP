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
        vector<int> a(n);
        for(int &i : a) cin >> i;
        sort(a.rbegin(), a.rend());
        int ans = 0;

        for(int i=0; i<n; i++) {
            if(i % 2 == 0) {
                if(a[i] % 2 == 0)
                    ans += a[i];
            }
            else {
                if(a[i] % 2)
                    ans -= a[i];
            }
        }

        if(ans > 0)
            cout << "Alice\n";
        else if(ans < 0)
            cout << "Bob\n";
        else 
            cout << "Tie\n";
    }

    return 0;
}