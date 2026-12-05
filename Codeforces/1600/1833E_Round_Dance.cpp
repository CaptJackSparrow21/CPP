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

        vector<set<int>> g(n);
        vector<int> d(n);

        for(int i=0; i<n; i++) {
            int x; cin >> x;
            --x;

            g[i].insert(x);
            g[x].insert(i);
        }

        for(int i=0; i<n; i++)
            d[i] = g[i].size();

        vector<bool> vis(n, false);
        int cycles = 0, bamboos = 0;
        //bamboos means if there is a path how many are there

        for(int i=0; i<n; i++) {
            if(vis[i])
                continue;

            queue<int> q;
            q.push(i);
            vis[i] = true;

            bool bamboo = false;

            while(!q.empty()) {
                int u = q.front();
                q.pop();

                if(d[u] == 1)
                    bamboo = true;

                for(int v : g[u]) {
                    if(!vis[v]) {
                        vis[v] = true;
                        q.push(v);
                    }
                }
            }

            if(bamboo)
                bamboos++;
            else    
                cycles++;
        }

        int mn = cycles + min(1LL, bamboos);
        int mx = cycles + bamboos;

        cout << mn << ' ' << mx << '\n';
    }

    return 0;
}