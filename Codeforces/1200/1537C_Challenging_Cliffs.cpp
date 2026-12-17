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
        vector<int> h(n);
        for(int &i : h) cin >> i;
        sort(h.begin(), h.end());

        if(n == 2) {
            cout << h[0] << ' ' << h[1] << '\n';
            continue;
        }

        int pos = 1, mn = LLONG_MAX;

        for(int i=1; i<n; i++) {
            if(h[i] - h[i-1] < mn) {
                mn = h[i] - h[i-1];
                pos = i;
            }
        }

        for(int i=pos; i<n; i++)
            cout << h[i] << ' ';
        
        for(int i=0; i<pos; i++)
            cout << h[i] << ' ';

        cout << '\n';

    }

    return 0;
}