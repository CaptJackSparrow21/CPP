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

    int i = 0, j = 0, ans = 0;

    while(i < n && j < m) {
        if(abs(b[i] - g[j]) <= 1) {
            ans++;
            i++;
            j++;
        }
        else if(b[i] < g[j])
            i++;
        else if(b[i] > g[j])
            j++;
    }

    cout << ans;

    return 0;
}