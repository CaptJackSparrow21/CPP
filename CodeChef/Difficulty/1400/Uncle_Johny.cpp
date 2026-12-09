#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, k;
        cin >> n;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        cin >> k;
        k--;
        int val = a[k], ans = -1;
        sort(a.begin(), a.end());
        for(int i=0; i<n; i++) {
            if(a[i] == val) {
                ans = i;
                break;
            }
        }
        cout << ans + 1 << '\n';
    }

    return 0;
}