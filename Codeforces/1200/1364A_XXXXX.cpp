#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for(int &i : a) cin >> i;
        int sum = accumulate(a.begin(), a.end(), 0);
        if(sum % x != 0) {
            cout << n << '\n';
            continue;
        }

        int first = -1, last = -1;
        for(int i=0; i<n; i++) {
            if(a[i] % x != 0) {
                if(first == -1)
                    first = i;
                last = i;
            }
        }

        if(first == -1)
            cout << -1 << '\n';
        else 
            cout << max(n - first - 1, last) << '\n';
    }

    return 0;
}