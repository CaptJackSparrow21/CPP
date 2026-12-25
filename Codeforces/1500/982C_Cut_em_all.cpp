#include<bits/stdc++.h>
using namespace std;
#define int long long

int n, ans = 0;
vector<vector<int>> adj;
vector<int> sz;

void dfs(int u, int parent) {
    sz[u] = 1;

    for(int v : adj[u]) {
        if(v == parent)
            continue;

        dfs(v, u);
        sz[u] += sz[v];
    }

    if(sz[u] % 2 == 0 && u != 1)
        ans++;
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    adj.resize(n + 1);
    sz.resize(n + 1);

    for(int i=0; i<n-1; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if(n % 2) {
        cout << -1;
        return 0;
    }

    dfs(1, 0);

    cout << ans;

    return 0;
}