#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int x, y;
        cin >> x >> y;
        int ans = 0LL;

        if(x > y)
            swap(x, y);
        
        for(int i=x+1; i<y; i++) {
            if(i % 2)
                ans += i;
        }
        cout << ans << '\n';
    }

    return 0;
}