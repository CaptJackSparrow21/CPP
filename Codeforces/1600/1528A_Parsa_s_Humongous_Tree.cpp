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
        vector<int> l(n+1), r(n+1);
        for(int i=1; i<=n; i++)
            cin >> l[i] >> r[i];

        vector<vector<int>> adj(n+1);

        for(int i=0; i<n-1; i++) {
            int u, v;
            cin >> u >> v;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> parent(n+1, 0);
        vector<int> order;

        order.push_back(1);
        parent[1] = -1;

        for(int i=0; i<(int)order.size(); i++) {
            int u = order[i];

            for(int v : adj[u]) {
                if(v == parent[u])
                    continue;

                parent[v] = u;
                order.push_back(v);
            }
        }

        vector<array<int, 2>> dp(n+1, {0, 0});
        reverse(order.begin(), order.end());

        for(int u : order) {
            for(int v : adj[u]) {
                if(v == parent[u])
                    continue;

                dp[u][0] += max(
                    dp[v][0] + abs(l[u] - l[v]),
                    dp[v][1] + abs(l[u] - r[v])
                );

                dp[u][1] += max(
                    dp[v][0] + abs(r[u] - l[v]),
                    dp[v][1] + abs(r[u] - r[v])
                );
            }
        }
        cout << max(dp[1][0], dp[1][1]) << '\n';
    } 

    return 0;
}