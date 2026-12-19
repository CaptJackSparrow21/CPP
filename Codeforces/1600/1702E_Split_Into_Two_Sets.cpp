#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve() {
    int n; cin >> n;

    vector<vector<int>> adj(n + 1);
    vector<int> cnt(n + 1, 0), color(n + 1, -1);

    bool ok = true;

    for(int i=0; i<n; i++) {
        int u, v;
        cin >> u >> v;

        if(u == v)
            ok = false;

        adj[u].push_back(v);
        adj[v].push_back(u);

        cnt[u]++;
        cnt[v]++;

        if(cnt[u] > 2 || cnt[v] > 2)
            ok = false;
    }

    if(!ok) {
        cout << "NO\n";
        return;
    }

    for(int i=1; i<=n; i++) {
        if(color[i] != -1)
            continue;

        queue<int> q;
        q.push(i);
        color[i] = 0;

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            for(int v : adj[u]) {
                if(color[v] == -1) {
                    color[v] = 1 - color[u];
                    q.push(v);
                }
                else if(color[v] == color[u]) {
                    cout << "NO\n";
                    return;
                }
            }
        }
    }
    cout << "YES\n";
 }

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t;
    while(t--) {
        solve();
    }

    return 0;
}