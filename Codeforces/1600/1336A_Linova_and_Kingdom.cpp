#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, k;
    cin >> n >> k;

    vector<vector<int>> adj(n + 1);

    for(int i=0; i<n-1; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> parent(n+1, 0), depth(n+1, 0);
    vector<int> sub(n+1, 1), order;

    order.push_back(1);

    for(int i=0; i<(int)order.size(); i++) {
        int u = order[i];

        for(int v : adj[u]) {
            if(v == parent[u])
                continue;

            parent[v] = u;
            depth[v] = depth[u] + 1;
            order.push_back(v);
        }
    }

    for(int i=n-1; i>0; i--) {
        int u = order[i];
        sub[parent[u]] += sub[u];
    }

    vector<int> value;

    for(int i=1; i<=n; i++)
        value.push_back(depth[i] - sub[i] + 1);

    sort(value.rbegin(), value.rend());
    int ans = 0;

    for(int i=0; i<k; i++)
        ans += value[i];

    cout << ans;
}