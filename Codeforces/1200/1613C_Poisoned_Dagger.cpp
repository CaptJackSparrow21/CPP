#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, h;
        cin >> n >> h;

        vector<int> a(n);
        for(int &i : a) cin >> i;

        auto check = [&](int k) {
            __int128 damage = k;

            for(int i=0; i<n-1; i++)
                damage += min(k, a[i+1] - a[i]);

            return damage >= h;
        };

        int low = 1, high = h;

        while(low < high) {
            int mid = low + (high - low) / 2;

            if(check(mid))
                high = mid;
            else    
                low = mid + 1;
        }

        cout << low << '\n';
    }

    return 0;
}