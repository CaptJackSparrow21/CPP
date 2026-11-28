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

        vector<pair<int, int>> edges;
        int idx = -1;

        for(int i=1; i<n; i++) {
            if(a[i] != a[0]) {
                idx = i;
                edges.push_back({1, i + 1});
            }
        }

        if(idx == -1) {
            cout << "NO\n";
            continue;
        }

        for(int i=1; i<n; i++) {
            if(a[i] == a[0])
                edges.push_back({idx + 1, i + 1});
        }

        cout << "YES\n";
        for(auto [u, v] : edges)
            cout << u << ' ' << v << ' ' << '\n';
    }

    return 0;
}