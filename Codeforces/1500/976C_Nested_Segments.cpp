#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
        int l, r;
        vector<array<int, 3>> a(n);

        for(int i=0; i<n; i++) {
            cin >> a[i][0] >> a[i][1];
            a[i][2] = i + 1;
        }

        sort(a.begin(), a.end(), [] (auto x, auto y) {
            if(x[0] != y[0])
                return x[0] < y[0];

            return x[1] > y[1];
        });

        int mxRight = -1, mxIndex = -1;

        for(auto seg : a) {
            int l = seg[0];
            int r = seg[1];
            int idx = seg[2];

            if(r <= mxRight) {
                cout << idx << ' ' << mxIndex << '\n';
                return 0;
            }

            mxRight = r;
            mxIndex = idx;
        }

    cout << "-1 -1\n";

    return 0;
}