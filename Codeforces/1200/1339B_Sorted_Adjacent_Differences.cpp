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
        sort(a.begin(), a.end());

        int l = (n - 1) / 2;
        int r = l + 1;

        while(l >= 0 || r < n) {
            if(l >= 0) {
                cout << a[l] << ' ';
                l--;
            }

            if(r < n) {
                cout << a[r] << ' ';
                r++;
            }
        }
        cout << '\n';
    }


    return 0;
}