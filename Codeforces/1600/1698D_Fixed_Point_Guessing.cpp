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
        int l = 1, r = n;

        while(l < r) {
            int mid = l + (r - l) / 2;
            cout << "? " << l << " " << mid << endl;
            int cnt = 0;
            
            for(int i=l; i<=mid; i++) {
                int x; cin >> x;

                if(x >= l && x <= mid)
                    cnt++;
            }

            if(cnt % 2)
                r = mid;
            else 
                l = mid + 1;
        }
        cout << "! " << l << endl;
    }

    return 0;
}