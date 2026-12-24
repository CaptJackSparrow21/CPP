#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    for(int i=0; i<m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> vis(n + 1, false);
    priority_queue<int, vector<int>, greater<int>> pq;
    pq.push(1);
    vis[1] = true;

    while(!pq.empty()) {
        int u = pq.top();
        pq.pop();

        cout << u << ' ';
        for(int v : adj[u]) {
            if(!vis[v]) {
                vis[v] = true;
                pq.push(v);
            }
        }
    }

    return 0;
}