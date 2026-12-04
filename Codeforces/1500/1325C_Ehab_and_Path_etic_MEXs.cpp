#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n; cin >> n;
    vector<vector<pair<int, int>>> adj(n + 1);
    vector<int> ans(n - 1, -1);

    for(int i=0; i<n-1; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back({v, i});
        adj[v].push_back({u, i});
    }

    int cnt = 0;

    for(int i=1; i<=n; i++) {
        if(adj[i].size() >= 3) {
            for(int j=0; j<3; j++)
                ans[adj[i][j].second] = cnt++;
            break;
        }
    }

    for(int i=0; i<n-1; i++) {
        if(ans[i] == -1)
            ans[i] = cnt++;
    }

    for(int x : ans)
        cout << x << '\n';

    cout << '\n';

    return 0;
}