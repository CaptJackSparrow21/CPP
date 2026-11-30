#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<int> b(n);
    for(int &i : b) cin >> i;
    int m; cin >> m;
    vector<int> g(m);
    for(int &i : g) cin >> i;

    sort(b.begin(), b.end());
    sort(g.begin(), g.end());

    int ans = 0;

    for(int i=0; i<min(m, n); i++) {
        if(abs(b[i] - g[i]) < 2)
            ans++;
    }

    cout << ans;

    return 0;
}