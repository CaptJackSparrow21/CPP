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
        vector<int> p(n);
        for(int &i : p) cin >> i;

        bool found = false;

        for(int i=1; i<n-1; i++) {
            if(p[i] > p[i-1] && p[i] > p[i+1]) {
                cout << "YES\n";
                cout << i << ' ' << i + 1 << ' ' << i + 2 << '\n';
                found = true;
                break;
            }
        }

        if(!found)
            cout << "NO\n";
    }

    return 0;
}