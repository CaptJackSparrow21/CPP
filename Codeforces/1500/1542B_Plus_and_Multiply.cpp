#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, a, b;
        cin >> n >> a >> b;

        int power = 1;
        bool ok = false;

        while(power <= n) {
            if((n - power) % b == 0) {
                ok = true;
                break;
            }

            if(a == 1)
                break;
            
            if(power > n / a)
                break;

            power *= a;
        }
        
        cout << (ok ? "Yes\n" : "No\n");
    }

    return 0;
}